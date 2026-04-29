#include <LiquidCrystal_I2C.h>
LiquidCrystal_I2C lcd(0x27, 16, 2);

long readUltrasonicDistance(int triggerPin, int echoPin)
{
  digitalWrite(triggerPin, LOW);
  delayMicroseconds(2);

  digitalWrite(triggerPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(triggerPin, LOW);

  long duration = pulseIn(echoPin, HIGH);

  return duration;
}

void setup()
{
  Serial.begin(9600);

  lcd.init();
  lcd.backlight();
  lcd.setCursor(0, 0);

  pinMode(8, INPUT_PULLUP); // nút nhấn
  pinMode(9, OUTPUT);       // TRIG
  pinMode(10, INPUT);       // ECHO

  Serial.println("System start...");
}

void loop()
{
  int buttonState = digitalRead(8);

  Serial.print("Button: ");
  Serial.println(buttonState);

  if (buttonState == HIGH) // nhấn nút
  {
    long duration = readUltrasonicDistance(9, 10);
    float distance = duration * 0.01723;

    Serial.print("Duration: ");
    Serial.print(duration);
    Serial.print(" us | Distance: ");
    Serial.print(distance);
    Serial.println(" cm");

    lcd.clear();
    lcd.setCursor(0, 0);
    lcd.print("Distance:");

    lcd.setCursor(0, 1);
    lcd.print(distance);
    lcd.print(" cm");
  }
  else
  {
    lcd.clear();
  }

  delay(200);
}

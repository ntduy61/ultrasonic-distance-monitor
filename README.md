# Ultrasonic Distance Monitor (Arduino)

## 📌 Description
This project uses an ultrasonic sensor (HC-SR04) to measure distance and display the result on a 16x2 LCD. A push button is used to trigger the measurement.

## ⚙️ Features
- Measure distance using ultrasonic sensor
- Display real-time distance on LCD 16x2
- Button-controlled measurement
- Serial Monitor debugging output

## 🔧 Components
- Arduino Uno
- HC-SR04 Ultrasonic Sensor
- LCD 16x2 (I2C)
- Push Button
- 10kΩ Resistor (for button)
- Jumper wires

## 🔌 Wiring
### Ultrasonic Sensor
- VCC → 5V
- GND → GND
- TRIG → D9
- ECHO → D10

### Button (Pull-down)
- Button → D8 & 5V
- 10kΩ → D8 to GND

### LCD (I2C)
- VCC → 5V
- GND → GND
- SDA → SDA or A4
- SCL → SCL or A5

## ▶️ How it works
- Press button → Arduino reads distance
- Distance is shown on LCD
- Data also printed to Serial Monitor

## 🚀 Future Improvements
- Add buzzer when object is too close
- Add LED warning
- Improve UI on LCD

## 📷 Demo
<img width="400" alt="lv_0_20260429132906" src="https://github.com/user-attachments/assets/ee546d28-3c34-441c-9dad-11a543b06acf" />

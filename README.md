# Arduino Smart Distance Detection

## Overview

This project demonstrates an Arduino-based distance detection system using an HC-SR04 ultrasonic sensor. The system measures the distance between the sensor and an object. When an object is detected within a predefined distance threshold, the servo motor rotates to a target angle and an LED turns on. When the object moves away, the servo returns to its original position and the LED turns off.

---

## Features

- Real-time distance measurement
- Ultrasonic sensor integration (HC-SR04)
- Automatic servo motor control
- LED status indicator
- Configurable distance threshold
- Serial Monitor output for live distance readings

---

## Hardware Components

- Arduino Uno
- HC-SR04 Ultrasonic Sensor
- SG90 Servo Motor
- LED
- 220Ω Resistor
- Breadboard
- Jumper Wires

---

## Pin Connections

| Component | Arduino Pin |
|-----------|------------|
| Trig | D9 |
| Echo | D10 |
| Servo | D8 |
| LED | D7 |

---

## How It Works

1. The HC-SR04 continuously measures the distance to nearby objects.
2. If the measured distance is less than or equal to 10 cm:
   - The servo motor rotates to 90°.
   - The LED turns on.
3. If the object moves farther than 10 cm:
   - The servo returns to 0°.
   - The LED turns off.
4. The measured distance is displayed in the Serial Monitor.

---

## Technologies Used

- Arduino IDE
- C++
- Servo Library

---
## Simulation

This project was designed and tested using Tinkercad Circuits.

**Simulation Link: **
https://www.tinkercad.com/things/3dlPLu3PXQV-fabulous-waasa-robo.
Simulation Video [view demo](Smart_Distance_Detection_Simulation.mp4)

## Future Improvements

- Add an LCD display for distance visualization.
- Add a buzzer for sound alerts.
- Improve distance filtering for more stable readings.
- Power the project using an external battery.

---

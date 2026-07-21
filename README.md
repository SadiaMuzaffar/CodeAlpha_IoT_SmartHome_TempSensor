# CodeAlpha IoT Internship — Smart Home Temperature Alert System

This repository contains my submission for the **Internet of Things (IoT) Internship** at CodeAlpha.

## Tasks Completed

### Task 1: Research Report — IoT in Real Life
A report on **IoT Applications in Smart Homes**, covering system architecture, key applications (lighting, security, climate control, voice assistants, appliance automation), benefits, challenges, and future outlook.

📄 File: `IoT_Report_SmartHomes.pdf`

### Task 2: Sensor-Based Simulation
A **temperature-triggered LED alert system** simulated on Tinkercad, using an Arduino Uno and a TMP36 temperature sensor.

**How it works:**
- The TMP36 sensor continuously reads the ambient temperature via the Arduino's analog pin (A0).
- The raw analog reading is converted to voltage, then to a Celsius temperature value using the standard TMP36 formula.
- If the temperature exceeds **30°C**, the LED connected to pin 13 turns ON, simulating an overheating alert. Below the threshold, the LED remains OFF.
- Live readings are printed to the Serial Monitor every second for observation.

📄 Code: `temperature_led_alert.ino`
📸 Screenshots: `/screenshots` folder — circuit wiring, code, and live temperature readings

## Tools Used
- Tinkercad Circuits (simulation)
- Arduino Uno R3
- TMP36 Temperature Sensor
- LED + Resistor

## Author
Sadia Muzaffar — BS Computer Engineering Technology, IIUI

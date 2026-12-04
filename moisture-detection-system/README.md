# Moisture Detection System

ECE Capstone Project at K.R. Mangalam University.

The system sounds a buzzer as soon as water touches either of its two moisture sensors. It can be used as a water-leakage alarm, a tank-overflow indicator or a rain detector.

## Team

| Name | Roll Number |
|---|---|
| Rachit Dangi | 2601730180 |
| Kartikay | 2601730226 |
| Himanshu | 2601730176 |
| Dushyant Singh | 2601730172 |

**Mentor:** Kumar Niraj

## Components

- Arduino Uno
- 2 × Moisture sensor (probe + LM393 module)
- 1 × Buzzer (5V active)
- Breadboard
- Jumper wires

## Connections

| Component | Arduino Uno |
|---|---|
| Sensor 1: VCC / GND / DO | 5V / GND / Pin 2 |
| Sensor 2: VCC / GND / DO | 5V / GND / Pin 3 |
| Buzzer (+) | Pin 8 |
| Buzzer (−) | GND |

## Working

- Each sensor's DO pin stays **HIGH** when dry and goes **LOW** when water touches the probe.
- The Arduino reads both sensors every 0.5 seconds.
- If **either** sensor detects water, the buzzer turns **ON**.
- The Serial Monitor (9600 baud) shows which sensor detected water.
- The potentiometer on each sensor module adjusts its sensitivity.

## How to Run

1. Open `moisture_detection_system.ino` in the Arduino IDE.
2. Select **Board: Arduino Uno** and the correct **Port**.
3. Click **Upload**.
4. Open the Serial Monitor at 9600 baud.
5. Put a few drops of water on a sensor. The buzzer will beep.

## Files

- `moisture_detection_system.ino`: Arduino code
- `Moisture Detection System Report.pdf`: Project report

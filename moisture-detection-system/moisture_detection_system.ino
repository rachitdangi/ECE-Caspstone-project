/*
  Moisture Detection System - ECE Capstone Project
  Team: Rachit Dangi, Kartikay, Himanshu, Dushyant Singh
  Mentor: Kumar Niraj

  Jaise hi kisi bhi sensor ko paani lagta hai, buzzer bajta hai.

  Connections (Arduino Uno):
    Sensor 1 : VCC -> 5V, GND -> GND, DO -> Pin 2
    Sensor 2 : VCC -> 5V, GND -> GND, DO -> Pin 3
    Buzzer   : (+) long leg -> Pin 8, (-) short leg -> GND

  Sensor module ka DO pin:
    Paani nahi hai -> HIGH
    Paani laga     -> LOW
*/

const int sensor1Pin = 2;   // Sensor 1 ka DO pin
const int sensor2Pin = 3;   // Sensor 2 ka DO pin
const int buzzerPin  = 8;   // Buzzer ka (+) pin

void setup() {
  pinMode(sensor1Pin, INPUT);
  pinMode(sensor2Pin, INPUT);
  pinMode(buzzerPin, OUTPUT);
  digitalWrite(buzzerPin, LOW);    // Shuru mein buzzer band

  Serial.begin(9600);
  Serial.println("Moisture Detection System Ready");
}

void loop() {
  int sensor1 = digitalRead(sensor1Pin);   // LOW = paani laga
  int sensor2 = digitalRead(sensor2Pin);

  bool water1 = (sensor1 == LOW);
  bool water2 = (sensor2 == LOW);

  if (water1 || water2) {
    // Kisi bhi ek sensor ko paani laga -> buzzer ON
    digitalWrite(buzzerPin, HIGH);

    if (water1 && water2) {
      Serial.println("Water detected at BOTH sensors!");
    } else if (water1) {
      Serial.println("Water detected at Sensor 1!");
    } else {
      Serial.println("Water detected at Sensor 2!");
    }
  } else {
    // Dono sensors sookhe -> buzzer OFF
    digitalWrite(buzzerPin, LOW);
    Serial.println("No water - Dry");
  }

  delay(500);   // Har aadhe second mein check karo
}

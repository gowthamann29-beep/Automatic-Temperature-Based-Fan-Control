/*
  Project: Automatic Temperature-Based Fan Control
  Board: Arduino Uno R3
  Sensor: TMP36
  Output: DC Fan using NPN Transistor
*/

const int sensorPin = A0;
const int fanPin = 9;

float temperatureC;

const float fanOnTemp = 30.0;
const float fanOffTemp = 28.0;

bool fanStatus = false;

void setup() {
  pinMode(fanPin, OUTPUT);

  digitalWrite(fanPin, LOW);

  Serial.begin(9600);

  Serial.println("Automatic Temperature-Based Fan Control");
}

void loop() {

  // Read temperature sensor
  int sensorValue = analogRead(sensorPin);

  // Convert analog value into voltage
  float voltage = sensorValue * (5.0 / 1023.0);

  // Calculate temperature using TMP36
  temperatureC = (voltage - 0.5) * 100.0;

  // Display temperature
  Serial.print("Temperature: ");
  Serial.print(temperatureC);
  Serial.println(" C");

  // Automatic fan control
  if (temperatureC >= fanOnTemp) {
    fanStatus = true;
  }
  else if (temperatureC <= fanOffTemp) {
    fanStatus = false;
  }

  // Control DC fan
  if (fanStatus) {
    digitalWrite(fanPin, HIGH);
    Serial.println("Fan: ON");
  }
  else {
    digitalWrite(fanPin, LOW);
    Serial.println("Fan: OFF");
  }

  Serial.println("--------------------");

  delay(1000);
}

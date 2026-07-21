// Temperature-based LED Alert System
// CodeAlpha IoT Internship - Task 2: Sensor-Based Simulation
// Sensor: TMP36 Temperature Sensor (pin A0)
// Actuator: LED (pin 13)

int tempPin = A0;      // Temperature sensor connected to A0
int ledPin = 13;        // LED connected to pin 13
float temperature;
float voltage;

void setup() {
  pinMode(ledPin, OUTPUT);
  Serial.begin(9600);   // For displaying temperature in Serial Monitor
}

void loop() {
  int reading = analogRead(tempPin);      // Read raw sensor value (0-1023)
  voltage = reading * (5.0 / 1023.0);     // Convert to voltage
  temperature = (voltage - 0.5) * 100;    // Convert voltage to Celsius (TMP36 formula)

  Serial.print("Temperature: ");
  Serial.print(temperature);
  Serial.println(" C");

  if (temperature > 30) {        // Threshold: 30 C
    digitalWrite(ledPin, HIGH);  // Turn LED ON if too hot
  } else {
    digitalWrite(ledPin, LOW);   // Turn LED OFF if normal
  }

  delay(1000);   // Check every 1 second
}

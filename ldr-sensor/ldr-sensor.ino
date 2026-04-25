#define LDR_PIN 34  // ESP32 ADC pin (input only)

int ldrValue = 0;

unsigned long previousMillis = 0;
const long interval = 1000; // 1 second

void setup() {
  Serial.begin(115200);
  Serial.println("ESP32 LDR Light Sensor Started");
}

void loop() {
  unsigned long currentMillis = millis();

  if (currentMillis - previousMillis >= interval) {
    previousMillis = currentMillis;

    // read analog value (0 - 4095)
    ldrValue = analogRead(LDR_PIN);

    Serial.print("Light Intensity (raw): ");
    Serial.println(ldrValue);

    // simple interpretation
    if (ldrValue < 1000) {
      Serial.println("Status: Dark");
    } 
    else if (ldrValue < 2500) {
      Serial.println("Status: Medium Light");
    } 
    else {
      Serial.println("Status: Bright");
    }

    Serial.println("--------------------");
  }
}
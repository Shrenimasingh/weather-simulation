#include <LiquidCrystal.h>

LiquidCrystal lcd(12, 11, 5, 4, 3, 2);

int tempPin = A1;       // TMP36 Temperature sensor
int ldrPin = A0;        // LDR
int humidityPin = A2;   // Second potentiometer for humidity

void setup() {
  lcd.begin(16, 2);
}

void loop() {
  // Read temperature from TMP36
  int tempVal = analogRead(tempPin);
  float voltage = tempVal * (5.0 / 1023.0);
  float temperature = (voltage - 0.5) * 100;

  // Read simulated humidity
  int humidityRaw = analogRead(humidityPin);
  float humidity = map(humidityRaw, 0, 1023, 20, 100);  // Map to % range

  // Read light value from LDR
  int lightVal = analogRead(ldrPin);
  int lightPercent = map(lightVal, 0, 1023, 100, 0);

  // Display on LCD
  lcd.setCursor(0, 0);
  lcd.print("T:");
  lcd.print(temperature, 1);
  lcd.print("C H:");
  lcd.print(humidity, 0);
  lcd.print("%");

  lcd.setCursor(0, 1);
  lcd.print("Light:");
  lcd.print(lightPercent);
  lcd.print("%   ");

  delay(2000);
}

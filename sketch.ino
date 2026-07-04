#define BLYNK_TEMPLATE_ID "TMPL37jlbDcjQ"
#define BLYNK_TEMPLATE_NAME "Weather Station"
#define BLYNK_AUTH_TOKEN "rUFLa9LPhcrGGZgZw-5W8yVo2ulK52W9"

#include <WiFi.h>
#include <WiFiClient.h>
#include <BlynkSimpleEsp32.h>

#include <Wire.h>
#include <LiquidCrystal_I2C.h>

#include <DHT.h>

char ssid[] = "Wokwi-GUEST";
char pass[] = "";

// DHT Settings
#define DHTPIN 4
#define DHTTYPE DHT22

DHT dht(DHTPIN, DHTTYPE);

// LCD Settings
LiquidCrystal_I2C lcd(0x27, 16, 2);

BlynkTimer timer;

// Function to read sensor and send data
void sendSensor()
{
  float temperature = dht.readTemperature();
  float humidity = dht.readHumidity();

  if (isnan(temperature) || isnan(humidity))
  {
    Serial.println("Failed to read from DHT sensor!");
    return;
  }

  // Serial Monitor
  Serial.print("Temperature: ");
  Serial.print(temperature);
  Serial.println(" °C");

  Serial.print("Humidity: ");
  Serial.print(humidity);
  Serial.println(" %");

  Serial.println("---------------------");

  // LCD Display
  lcd.clear();

  lcd.setCursor(0, 0);
  lcd.print("Temp:");
  lcd.print(temperature, 1);
  lcd.print((char)223);   // Degree symbol
  lcd.print("C");

  lcd.setCursor(0, 1);
  lcd.print("Hum :");
  lcd.print(humidity, 1);
  lcd.print("%");

  // Send data to Blynk
  Blynk.virtualWrite(V0, temperature);
  Blynk.virtualWrite(V1, humidity);
}

void setup()
{
  Serial.begin(115200);

  dht.begin();

  lcd.init();
  lcd.backlight();

  lcd.setCursor(0, 0);
  lcd.print("Weather Station");
  lcd.setCursor(0, 1);
  lcd.print("Starting...");

  delay(2000);

Serial.println("Connecting to WiFi and Blynk...");
Blynk.begin(BLYNK_AUTH_TOKEN, ssid, pass);

if (Blynk.connected()) {
  Serial.println("Blynk Connected!");
} else {
  Serial.println("Blynk NOT Connected!");
}
timer.setInterval(2000L, sendSensor);
}
void loop()
{
  Blynk.run();
  timer.run();
}

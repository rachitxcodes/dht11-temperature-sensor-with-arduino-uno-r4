#include <Arduino.h>
#include <DHT.h>
#define DHTPIN 2 // DHT11 connected to D2
#define DHTTYPE DHT11 // Sensor type
DHT dht(DHTPIN, DHTTYPE);
void setup() {
// write your initialization code here
    Serial.begin(9600);
    dht.begin();
    Serial.println("DHT11 initialized");
}

void loop() {
// write your code here
    float humidity = dht.readHumidity();
    float temperature = dht.readTemperature();
    if (isnan(humidity) || isnan(temperature)) {
        Serial.println("Failed to read from DHT sensor!");
        delay(2000);
        return;
    }
    Serial.print("Humidity: ");
    Serial.print(humidity);
    Serial.print(" %\t");
    Serial.print("Temperature: ");
    Serial.print(temperature);
    Serial.println(" *C");
    delay(1000); // Wait 2 seconds before next reading
}
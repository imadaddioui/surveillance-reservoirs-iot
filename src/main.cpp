// Surveillance intelligente des réservoirs - ESP32
// Imad Addioui - Master 2 IISE - En cours, 2026
// TODO: remplacer par ton code réel (broche capteur, Wi-Fi / MQTT, seuils)

#include <Arduino.h>

// Broche du capteur de température - À ADAPTER
const int TEMP_PIN = 34;

void setup() {
  Serial.begin(115200);
  // TODO: initialiser le capteur et le Wi-Fi ici
}

void loop() {
  int raw = analogRead(TEMP_PIN);
  // TODO: convertir raw en température réelle selon ton capteur
  float temperature = raw * 0.1; // EXEMPLE seulement, à corriger
  Serial.print("Température: ");
  Serial.println(temperature);
  delay(5000);
}

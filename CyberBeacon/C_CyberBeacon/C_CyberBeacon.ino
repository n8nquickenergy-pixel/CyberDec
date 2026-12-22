// ==============================================================================================================================
// Definicja najważniejszych informacji systemowych
// ==============================================================================================================================
const unsigned long Baud = 115200;
const char* Version = "0.1";
// ==============================================================================================================================
// Definicja najważniejszych bibliotek niezbędnych do prawidłowej pracy systemu
// ==============================================================================================================================

// ==============================================================================================================================
// Informacje Startowe na temat systemu CyberBeacon
// ==============================================================================================================================
void setup() {
  delay(1000); // Awaryjny Wait :D 
  Serial.begin(Baud); // Start Zegara ESP32
  Serial.print("Start Systemu CyberBeacon v");
  Serial.println(Version);
  delay(100); // Awaryjny Wait :D 
  Serial.print("Prędkość BaudRate ustawiono na: ");
  Serial.println(Baud);
  delay(100); // Awaryjny Wait :D
}
// ==============================================================================================================================
// SPRAWDZENIE KOUMUNIKACJI PODZESPOŁÓW I FUNKCJI SIECIOWYCH
// ==============================================================================================================================
void check(){

}

// ==============================================================================================================================
// ZAPIS WSZYSTKICH INFORMACJI DO PLIKU START.LOG, PRZESCIE W TRYB LOOP
// ==============================================================================================================================


void loop() {
  // put your main code here, to run repeatedly:
  delay(10); // this speeds up the simulation
}


ESP-ROM:esp32c3-api1-20210207
Prędkość BaudRate ustawiono na:115200
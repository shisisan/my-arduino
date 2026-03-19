#include <Wire.h>
#include <LiquidCrystal_I2C.h>

// Inisialisasi LCD (Alamat 0x27, 16 kolom, 2 baris)
LiquidCrystal_I2C lcd(0x27, 16, 2);

void setup() {
  lcd.init();
  lcd.backlight();
  
  // --- SEQUENCE 1 ---
  lcd.setCursor(0, 0);
  lcd.print("Hai...");
  delay(2000); // Tunggu 2 detik
  lcd.setCursor(0, 1);
  lcd.print("Boleh minta waktu?");
  delay(3000);
  lcd.clear();

  // --- SEQUENCE 2 ---
  lcd.setCursor(0, 0);
  lcd.print("Ada sesuatu yang");
  lcd.setCursor(0, 1);
  lcd.print("ingin kusampaikan");
  delay(3500);
  lcd.clear();

  // --- SEQUENCE 3 ---
  lcd.setCursor(0, 0);
  lcd.print("Sebenernya...");
  delay(2500);
  lcd.setCursor(0, 1);
  lcd.print("Aku sayang kamu.");
  delay(4000);
  lcd.clear();

  // --- SEQUENCE 4 (Final) ---
  lcd.setCursor(0, 0);
  lcd.print("Will you be mine?");
  lcd.setCursor(0, 1);
  lcd.print("<3 <3 <3");
}

void loop() {
  // Kosong karena kita ingin pesan berhenti di akhir sequence.
  // Jika ingin pesan terakhir berkedip, bisa tambahkan kode di sini.
  lcd.backlight();
  delay(500);
  lcd.noBacklight();
  delay(500);
}

#include <LiquidCrystal_I2C.h>
 

LiquidCrystal_I2C lcd(0x27, 16, 2);
 
void setup() {
  lcd.begin();               
}
 
void loop() {
  lcd.clear();                 
  delay(1000);                
  lcd.setCursor(0, 0);         
  lcd.print("IT'S ME");     
  delay(1000);
  lcd.clear();
  lcd.setCursor(0, 0);         
  lcd.print("I '  ME"); 
  delay(300);
  lcd.clear();
  lcd.print("TS E");
  delay(200);
  lcd.print("IT'S");
  delay(300);
  lcd.clear();
  lcd.print("ME");
  delay(400);
  lcd.print("IT'S ME IT'S ME IT'S ME IT'S ME IT'S ME IT'S ME IT'S ME");
 delay(600);

}


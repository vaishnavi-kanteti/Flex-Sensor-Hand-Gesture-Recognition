#include <LiquidCrystal_I2C.h>
LiquidCrystal_I2C lcd(0x27, 16, 2);

void setup() 
{   
  Serial.begin(9600);
   pinMode(A0,INPUT);
   pinMode(A1,INPUT);
   pinMode(A2,INPUT);
   pinMode(11,OUTPUT);     
           digitalWrite(11, LOW);
   
  // lcd.begin(16, 2);
  lcd.init();
  lcd.backlight(); 
   lcd.cursor();
  // Print a message to the LCD.
   lcd.print("   Hand Gesture ");
   lcd.setCursor(0,1);
   lcd.print(" Recognition Sys");
           Serial.println("Welcome");

        delay(3000);
   lcd.clear();  
}

void loop() 
{
  int c,d,e,f,i,j,k,l;
   
  c=analogRead(A0);
  d=analogRead(A1);
  e=analogRead(A2);
  lcd.setCursor(0,0);
  lcd.print("c=");
  lcd.print(c);
  delay(500);
  lcd.print("d=");
  lcd.print(d);
  delay(500);
  //lcd.setCursor(0,1);
  lcd.print("e=");
  lcd.println(e);
  delay(500);
 
      if(c >= 750 )
      {
        i = 1;
      }
      else
      {
        i = 0;
      }
      if(d >= 820)
      {
        j = 1;
      }
      else
      {
        j = 0;
      }
       if(e >= 800)
      {
        k = 1;
      }
      else
      {
        k = 0;
      }
      
      
      if(i == 0 && j == 0 && k==1)   //2
      {
        Serial.println("Emergency...");
        lcd.setCursor(0,1);
   lcd.print("Emergency...         ");
        digitalWrite(11, HIGH);
        delay(1000);  
        digitalWrite(11, LOW);
      }   
      else if(i == 0 && j == 1 && k==0)   //2
      {
        Serial.println("Hello, how are you?  ");
        lcd.setCursor(0,1);
   lcd.print("Hello, How are you?         ");
        //digitalWrite(11, HIGH);
        delay(1000);  
        digitalWrite(11, LOW);
      } 
      else if(i == 1 && j == 0 && k==0)   //2
      {
        Serial.println("Thank you...");
        lcd.setCursor(0,1);
   lcd.print("Thank you...         ");
       // digitalWrite(11, HIGH);
        delay(1000);  
        digitalWrite(11, LOW);
      }
   
      else
      {
        //Serial.println("Z1");
        lcd.clear(); 
       
        delay(100); 
        
      }
    }
  
 

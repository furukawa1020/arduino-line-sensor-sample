#include <Wire.h>
#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>
#include <Adafruit_Sensor.h>
#include <Adafruit_GFX.h>
#include <Adafruit_BNO055.h>
#include <utility/imumaths.h>
#include<Adafruit_GFX.h>     
#include<Adafruit_SSD1306.h> 
#define BNO055_SAMPLERATE_DELAY_MS (100)
Adafruit_SSD1306 display(-1);    

// Check I2C device address and correct line below (by default address is 0x29 or 0x28)
//                                   id, address
 /*ライン*/
  int R;
  int L;
  int S;
  int Ba;
  
  /*スイッチ*/
  int Sw;
  
  
  
void setup(void)
{pinMode(37,INPUT_PULLUP); 
  pinMode(36,INPUT_PULLUP); 
  pinMode(35,INPUT_PULLUP); 
  pinMode(34,INPUT_PULLUP);

  /*スイッチ*/
  pinMode(11,INPUT_PULLUP);
 display.begin(SSD1306_SWITCHCAPVCC, 0x3C);
  display.clearDisplay();
  display.display();


 

}
 
void loop(void)
{  int    R = digitalRead(37);
   int    L = digitalRead(36);
   int    S = digitalRead(35);
   int    Ba = digitalRead(33);
  
  }
    
  
  

   



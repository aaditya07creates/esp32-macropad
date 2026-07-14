#include <BleKeyboard.h>

// Button pins
const int button1Pin = 15;  
const int button2Pin = 2;   
const int button3Pin = 4;   
const int button4Pin = 21;   
const int button5Pin = 22;  
const int button6Pin = 23;

BleKeyboard bleKeyboard;

void setup() {

  Serial.begin(115200);
  

  pinMode(button1Pin, INPUT_PULLUP);  // Alt + Tab
  pinMode(button2Pin, INPUT_PULLUP);  // Minimize all windows
  pinMode(button3Pin, INPUT_PULLUP);  // Task Manager
  pinMode(button4Pin, INPUT_PULLUP);  // Open Browser
  pinMode(button5Pin, INPUT_PULLUP);  // Volume Up
  pinMode(button6Pin, INPUT_PULLUP);  // Volume Down

  // Initialize BLE keyboard
  Serial.println("Starting BLE work!");
  bleKeyboard.begin();
}

void loop() {
  if (bleKeyboard.isConnected()) {
    if (digitalRead(button1Pin) == LOW) {
      Serial.println("Sending Alt + Tab...");
      bleKeyboard.press(KEY_LEFT_ALT); 
      bleKeyboard.press(KEY_TAB);     
      delay(80);                     
      bleKeyboard.releaseAll();       
      delay(150);
    }

    if (digitalRead(button2Pin) == LOW) {
    Serial.println("Minimizing all windows...");
    bleKeyboard.press(KEY_LEFT_GUI);    
    bleKeyboard.press('d');            
    delay(100);
    bleKeyboard.releaseAll();          
    }


    if (digitalRead(button3Pin) == LOW) {
      Serial.println("Sending Ctrl + Shift + Esc...");
      bleKeyboard.press(KEY_LEFT_CTRL);    
      bleKeyboard.press(KEY_LEFT_SHIFT);  
      bleKeyboard.press(KEY_ESC);         
      delay(100);
      bleKeyboard.releaseAll();            
    }

  
    if (digitalRead(button4Pin) == LOW) {
      Serial.println("Sending command to open browser");
      bleKeyboard.write(KEY_LEFT_GUI);   
      delay(45);
      bleKeyboard.print("opera");
      delay(50);
      bleKeyboard.write(KEY_RETURN);       
      delay(50);
      bleKeyboard.releaseAll(); 
    }

    if (digitalRead(button5Pin) == LOW) {
      Serial.println("Sending Volume Up...");
      bleKeyboard.press(KEY_MEDIA_VOLUME_DOWN);  
      delay(10);  
    }


    if (digitalRead(button6Pin) == LOW) {
      Serial.println("Sending Volume Down...");
      bleKeyboard.press(KEY_MEDIA_VOLUME_UP);  
      delay(10);  
    }
  }

  delay(50);
}

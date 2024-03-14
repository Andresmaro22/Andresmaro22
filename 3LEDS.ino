#define LED1 11
#define LED2 12
#define LED3 13

//const int LED1=13;
//const int LED2=12;
//const int LED3=11;
void main_menu(){
  Serial.println("::: MAIN MENU :::");
  Serial.println("[1].Turn on led1");
  Serial.println("[2].Turn off led1");
  Serial.println("[3].Turn on led2");
  Serial.println("[4].Turn off led2");
  Serial.println("[5].Turn on led3");
  Serial.println("[6].Turn off led3");
  Serial.println("[7].Turn on all leds");
  Serial.println("[8].Turn off all leds");
  Serial.println("[9].leds flashing on");
  Serial.println("[10].leds flashing off");
}

void setup(){
Serial.begin(9600);
pinMode(LED1,OUTPUT);
pinMode(LED2,OUTPUT);
pinMode(LED3,OUTPUT);
digitalWrite(LED1,LOW);
digitalWrite(LED2,LOW);
digitalWrite(LED3,LOW);
main_menu();
}

void loop(){
  if(Serial.available() > 0){
    char opt = Serial.read();
    if (opt == '1'){
      digitalWrite(LED1,HIGH);
    } else if (opt == '2'){
      digitalWrite(LED1,LOW);
    }
    if(opt == '3'){
      digitalWrite(LED2,HIGH);
    } else if (opt == '4'){
      digitalWrite(LED2,LOW);
    }
    if(opt == '5'){
      digitalWrite(LED3,HIGH);
    } else if (opt == '6'){
      digitalWrite(LED3,LOW);
    }
    if(opt == '7'){
      digitalWrite(LED1,HIGH);
      digitalWrite(LED2,HIGH);
      digitalWrite(LED3,HIGH);
    } else if (opt == '8'){
      digitalWrite(LED1,LOW);
      digitalWrite(LED2,LOW);
      digitalWrite(LED3,LOW);
    }
if(opt == '9'){ 
  while (digitalRead('9')==LOW){
  digitalWrite(LED1, HIGH);
 digitalWrite(LED2,HIGH);
 digitalWrite(LED3,HIGH);
 delay(500);
 digitalWrite(LED1, LOW);
 digitalWrite(LED2,LOW);
 digitalWrite(LED3,LOW);
 delay(500);
  }
}

  }
  }
     

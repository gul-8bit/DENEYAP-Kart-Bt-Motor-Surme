#include <BluetoothSerial.h>
BluetoothSerial Bt;

int hiz1=4095;
int hiz2=4095;
char gelen='0';

//D0 D1 -> m1 / en A4
//D2 D3 -> m2 / en A5


void setup()
{
  Bt.begin("DeneyapMotor");
  
  pinMode(D0, OUTPUT);
  pinMode(D1, OUTPUT);
  pinMode(A4, OUTPUT);
  pinMode(A5, OUTPUT);
  pinMode(D2, OUTPUT);
  pinMode(D3, OUTPUT);
}


void loop()
{
  
  if (Bt.available()) {
    gelen = Bt.read(); // Sadece veri varsa okumak için
  }
  
  if(gelen=='K'){
    digitalWrite(D0,HIGH);
    digitalWrite(D2,HIGH);
    digitalWrite(D1,LOW);
    digitalWrite(D3,LOW);
        
    analogWrite(A4,map(hiz1,0,4095,0,255));
    analogWrite(A5,map(hiz2,0,4095,0,255));
  }

  else if(gelen=='G'){
    digitalWrite(D1,HIGH);
        digitalWrite(D3,HIGH);
        digitalWrite(D0,LOW);
        digitalWrite(D2,LOW);
        
        analogWrite(A4,map(hiz1,0,4095,0,255));
        analogWrite(A5,map(hiz2,0,4095,0,255));
  }

    else if(gelen=='D'){
      digitalWrite(D0,LOW);
      digitalWrite(D2,LOW);
      digitalWrite(D3,LOW);
      digitalWrite(D1,LOW);
    }

  else if(gelen=='1'){
    hiz1=4095;
    hiz2=4095;
  }

  else if(gelen=='2'){
    hiz1=1000;
    hiz2=1000;
  }
}

#include <Servo.h>
Servo myservo1;
Servo myservo2;
int i= 0;  
int j=90;

void setup() {
  myservo1.attach(2);
  myservo2.attach(4);

}

void loop() {
  for (i= 0; i<= 90; i+= 1) 
  {
    myservo1.write(i);
    delay(10);
  }
  for (i= 0; i>= 90; i-= 1) 
  {
    myservo1.write(i);
    delay(10);
  }
  delay (1000);
 for (j=90; j<= 180; j+= 1) 
  {
    myservo2.write(j);
    delay(10);
  }
for (j=90; j>= 180; j+= 1) 
  {
    myservo2.write(j);
    delay(10);
  }
}

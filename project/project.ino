#include <Servo.h>



Servo servol;

void setup()
{
  servol.attach(9);
}
void loop()
{
  int position;

  /*servol.write(90);
  delay(1000);
  servol.write(180);
  delay(10000);
  servol.write(0);
  delay(1000);*/

  for(position = 0; position < 180; position+=2){
    servol.write(position);
    delay(20);
  }
 

  for(int position = 180; position >=0; position-=1){
    servol.write(position);
    delay(20);
  }
  delay(2000);
 
}

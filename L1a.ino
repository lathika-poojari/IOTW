int leds[]={2,3,4,5,6,7};
int numleds=6;
void setup()
{
  for(int i=0;i<numleds;i++){
    pinMode(leds[i], OUTPUT);
  }
}

void loop()
{
  for(int i=0;i<numleds;i++){
    digitalWrite(leds[i],HIGH);
    delay(600);
    digitalWrite(leds[i],LOW);
    delay(600);
  }
  for(int i=numleds-2;i>0;i--){
    digitalWrite(leds[i],HIGH);
    delay(600);
    digitalWrite(leds[i],LOW);
    delay(600);
  }
}
int value1=0;
void setup()
{
  pinMode(A0, INPUT);
  pinMode(13,OUTPUT);
  Serial.begin(9600);
}

void loop()
{
  value1=analogRead(A0);
  Serial.print("value is:");
  Serial.println(value1);
  if(value1<600){
    Serial.println("Very Wet");
    digitalWrite(13,LOW);
  }else if(value1>600 && value1<800){
    Serial.println("Medium");
    digitalWrite(13,LOW);
  }else {
    Serial.println("Very Dry");
    digitalWrite(13,HIGH);
  }delay(100);
}

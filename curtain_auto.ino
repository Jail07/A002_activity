int val;

int nb;

void setup() {

  // put your setup code here, to run once:
  
  Serial.begin(9600);
  
  pinMode(9,OUTPUT);
  
  pinMode(8,OUTPUT);
  
  pinMode(7,OUTPUT);
  
  pinMode(6,INPUT);

}




// put your main code here, to run repeatedly:

void loop(){

  if(Serial.available()>0){
    
    int data= Serial.read();
    
    Serial.println("Stop");
    
    Stop();
    
    if(data==82){    
        Serial.println("Right");
        digitalWrite(9, HIGH);
        
        digitalWrite(8, LOW);
        
        digitalWrite(6, HIGH);
        
        digitalWrite(7, LOW);
    } 
    else if(data==76)
    {
        Serial.println("Left");
        digitalWrite(9, LOW);
        
        digitalWrite(8, HIGH);
        
        digitalWrite(6, LOW);
        
        digitalWrite(7, HIGH);
    }
 }
}

void Stop()

{

digitalWrite(9, LOW);

digitalWrite(8, LOW);

digitalWrite(6, LOW);

digitalWrite(7, LOW);



}

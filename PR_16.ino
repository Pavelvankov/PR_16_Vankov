#define RED 7
#define YELLOW 5
#define GREEN 2

int r;
bool isConfigured = false;

void setup() {
  Serial.begin(9600);
  pinMode(RED, OUTPUT);
  pinMode(YELLOW, OUTPUT);
  pinMode(GREEN, OUTPUT);
  

  digitalWrite(RED, LOW);
  digitalWrite(YELLOW, LOW);
  digitalWrite(GREEN, LOW);
  Serial.println("V 6");
  Serial.println("Введите время для светофора:");
  
  while (Serial.available() == 0) { 
  }
  r = Serial.parseInt();


  if (r > 0) {
    isConfigured = true;
    Serial.println("Настройка выполнена успешно!");
  } else {
    Serial.println("Введены некорректные значения!");
  }
}

void loop() {
  if (isConfigured) {
    digitalWrite(RED, HIGH);
    delay(r);
    digitalWrite(RED, LOW);
    
    digitalWrite(YELLOW, HIGH);
    delay(r);
    digitalWrite(YELLOW, LOW);
    
    digitalWrite(GREEN, HIGH);
    delay(r/2);


    for (int i = 0; i <4; i++){
    digitalWrite(GREEN, LOW);
    delay(r/4);
    digitalWrite(GREEN, HIGH);
    delay(r/4);
    }

    digitalWrite(GREEN, LOW);
    
    digitalWrite(YELLOW, HIGH);
    delay(r);
    digitalWrite(YELLOW, LOW);
  }
}
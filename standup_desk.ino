int RPWM = 5;
int LPWM = 6;

void setup() {
  pinMode(RPWM, OUTPUT);
  pinMode(LPWM, OUTPUT);
  pinMode(LED_BUILTIN, OUTPUT);
}

void loop() {

  // SUBIRjum 
  digitalWrite(LED_BUILTIN, HIGH);   // LED encendido
  analogWrite(RPWM, 120);
  analogWrite(LPWM, 0);
  delay(3000);

  // STOP
  analogWrite(RPWM, 0);
  analogWrite(LPWM, 0);

  // parpadeo en pausa
  for(int i=0;i<6;i++){
    digitalWrite(LED_BUILTIN, HIGH);
    delay(200);
    digitalWrite(LED_BUILTIN, LOW);
    delay(200);
  }

  // BAJAR
  digitalWrite(LED_BUILTIN, LOW);    // LED apagado
  analogWrite(RPWM, 0);
  analogWrite(LPWM, 120);
  delay(3000);

  // STOP
  analogWrite(RPWM, 0);
  analogWrite(LPWM, 0);

  for(int i=0;i<6;i++){
    digitalWrite(LED_BUILTIN, HIGH);
    delay(200);
    digitalWrite(LED_BUILTIN, LOW);
    delay(200);
  }
}
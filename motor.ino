// 1. Pines del Motor Izquierdo
const int ENA = 12; // Habilitador
const int IN1 = 11; // Dirección 1
const int IN2 = 10; // Dirección 2

// 2. Pines del Motor Derecho
const int IN3 = 9;  // Dirección 1
const int IN4 = 8;  // Dirección 2
const int ENB = 7;  // Habilitador

// 3. Pin del Botón
const int PIN_BOTON = 13; 

// Variable booleana
bool estadoBoton = false;

void setup() {
  // Configurar botón
  pinMode(PIN_BOTON, INPUT);
  
  pinMode(ENA, OUTPUT);
  pinMode(IN1, OUTPUT);
  pinMode(IN2, OUTPUT);
  pinMode(IN3, OUTPUT);
  pinMode(IN4, OUTPUT);
  pinMode(ENB, OUTPUT);
}

void loop() {
  estadoBoton = digitalRead(PIN_BOTON);

  if (estadoBoton) {
    // --- GIRA EL MOTOR IZQUIERDO ---
    digitalWrite(ENA, HIGH);  // Enciende el canal A
    digitalWrite(IN1, HIGH);  // Configura giro
    digitalWrite(IN2, LOW);   
    
    // --- GIRA EL MOTOR DERECHO ---
    digitalWrite(ENB, HIGH);  // Enciende el canal B
    digitalWrite(IN3, HIGH);  // Configura giro
    digitalWrite(IN4, LOW);   
    
  } else {
    // --- DETIENE AMBOS MOTORES ---
    digitalWrite(ENA, LOW);   
    digitalWrite(ENB, LOW);   
  }
}
// C++ code
//btyte armazena até 8 bits, é muito usado com o analogRead
//declaração de váriaveis como uma constante universal
#define LED_VERDE_V 13
#define LED_AMARELO_V 12
#define LED_VERMELHO_V 11
#define LED_VERDE_P 2
#define LED_VERMELHO_P 3
#define BOTAO_P 4
#define BUZZER 5
//armazena 32 bits ao inves de 16 que o int armazena
unsigned long tempoArmazenado=0;//o unsigned serve para retirar o sinal - ou +
int modoNoturnoSwitch=false;

void setup() {
  Serial.begin(9600);//taxa de atualização dos dados
  millis();//retorna data e hora em forma de Milisegundos
  pinMode(LED_VERDE_P, OUTPUT);//saida do led verde pedestre
  pinMode(LED_VERMELHO_P, OUTPUT);//saida do led vermelho pedestre
  pinMode(LED_VERMELHO_V, OUTPUT);//saida led vermelho veiculo
  pinMode(LED_AMARELO_V, OUTPUT);//saida led amarelo veiculo
  pinMode
    (LED_VERDE_V, OUTPUT);//saida led verde veiculo
  pinMode(BOTAO_P, INPUT);//entrada botao
  pinMode(BUZZER, OUTPUT);//saida alto-falante
}

void loop() {
  ligarVerdeVeiculo();//função led verde
  ligarAmareloVeiculo();//função led amarelo
  ligarVermelhoVeiculo();//função led vermelho
}

void ligarVerdeVeiculo() {
  digitalWrite(LED_VERMELHO_P, HIGH);//led vermelho pedestre ligado
  digitalWrite(LED_VERDE_V, HIGH);//led verde veiculo ligado
  delay(2500);

  for (int i = 0; i < 5000; i++) {//se o botão não for precionado por mais que 5 milisegundos
    if (digitalRead(BOTAO_P) == LOW) {//botão não pressionado
      delayMicroseconds(1000);//esperar 1 milisegundo
    } else {
      break;
    }
  }

  digitalWrite(LED_VERDE_V, LOW);//led verde veiculo desligado
}

void ligarAmareloVeiculo() {
  digitalWrite(LED_AMARELO_V, HIGH);//led amarelo ligado
  delay(1500);//esperar meio(1.5) milisegundo
  digitalWrite(LED_AMARELO_V, LOW);//desliga led amarelo
}


/*void Noturno(){
  if(digitalRead(BOTAO_P) == LOW){
  	digitalWrite(LED_AMARELO_V, LOW);
  }
}*/

void ligarVermelhoVeiculo() {
  digitalWrite(LED_VERMELHO_V, HIGH);//led vermelho veiculo ligado
  digitalWrite(LED_VERDE_P, HIGH);//led verde pedestre ligado
  
  for (int i = 0; i < 10; i++) {
    tone(BUZZER,255);//liga o buzzer
    delay(250);//espera 2.5 segundos
    noTone(BUZZER);//desliga o buzzer
    delay(250);
    
    /*digitalWrite(BUZZER, HIGH);
    delay(500);
    digitalWrite(BUZZER, LOW);
    delay(500);*/
  }
  delay(5000);//esperar 5 milisegndos
  digitalWrite(LED_VERMELHO_V, LOW);//desliga led vermelho veiculo
  digitalWrite(LED_VERDE_P, LOW);//desliga led verde pedestre
  digitalWrite(LED_VERMELHO_P, HIGH);//desliga led vermelho pedestre
}
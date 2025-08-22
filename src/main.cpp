#include <Arduino.h>
#include <LiquidCrystal_I2C.h>

// const byte pin1 = 6;
// const byte pin2 = 5;
// const byte pin3 = 4;
// const byte pin4 = 3;
// const byte pin5 = 2;
// const byte pin6 = A6;
// const byte pin7 = A7;
// const byte pin9 = 13;
// const byte pin10 = 12;
// const byte pin11 = 11;
// const byte pin12 = 10;
// const byte pin13 = 9;
// const byte pin14 = 8;
// const byte pin15 = 7;

// 14 Pins IC Logic Tester
const byte pin1 = 6;
const byte pin2 = 5;
const byte pin3 = 4;
const byte pin4 = 3;
const byte pin5 = 2;
const byte pin6 = A6;
const byte pin8 = 12;
const byte pin9 = 11;
const byte pin10 = 10;
const byte pin11 = 9;
const byte pin12 = 8;
const byte pin13 = 7;

const byte Up = A0;
const byte Test = A1;
const byte Down = A2;
const byte Menu = A3;

bool latch = 0;

uint8_t Select = 0;

byte pointer[8] = {
  0b11000,
  0b11100,
  0b11110,
  0b11111,
  0b11111,
  0b11110,
  0b11100,
  0b11000
};

LiquidCrystal_I2C lcd(0x27, 16, 2); // Initialize LCD with I2C address 0x27 and size 16x2

//Test Case 74HC00 NAND Gate
void TestHC00(){
  
  lcd.clear();
  lcd.setCursor(4,0);
  lcd.print("74HC00");

  bool Y1 = 0;
  bool Y2 = 0;
  bool Y3 = 0;
  bool Y4 = 0;

  pinMode(pin1, OUTPUT);
  pinMode(pin2, OUTPUT);
  pinMode(pin4, OUTPUT);
  pinMode(pin5, OUTPUT);
  pinMode(pin9, OUTPUT);
  pinMode(pin10, OUTPUT);
  pinMode(pin12, OUTPUT);
  pinMode(pin13, OUTPUT);
  pinMode(pin3, INPUT);
  pinMode(pin6, INPUT);
  pinMode(pin8, INPUT);
  pinMode(pin11, INPUT);

  // Gate 1 Test
  digitalWrite(pin1, LOW);
  digitalWrite(pin2, LOW);
  delay(50);
  if (digitalRead(pin3) == HIGH) {
    Y1 = 1;
    // Serial.println("Gate 1 Case 1 Passed");
  }
  else {
    Y1 = 0;
    // Serial.println("Gate 1 Case 1 Failed");
    // Serial.println("74HC00 Not Good");
    // lcd.setCursor(4,1);
    // lcd.print("NOT GOOD");
    // return;
  }
  delay(50);

  digitalWrite(pin1, LOW);
  digitalWrite(pin2, HIGH);
  delay(50);
  if (digitalRead(pin3) == HIGH && Y1 == 1){
    Y1 = 1;
  }
  // if (digitalRead(pin3) == HIGH) Serial.println("Gate 1 Case 2 Passed");
  // else if (digitalRead(pin3) == HIGH) Serial.println("Gate 1 Case 2 Passed");
  else {
    Y1 = 0;
    Serial.println("Gate 1 Case 2 Failed");
    // Serial.println("74HC00 Not Good");
    // lcd.setCursor(4,1);
    // lcd.print("NOT GOOD");
    // return;
  }
  delay(50);

  digitalWrite(pin1, HIGH);
  digitalWrite(pin2, LOW);
  delay(50);
  if (digitalRead(pin3) == HIGH && Y1 == 1){
    Y1 = 1;
  }
  // if (digitalRead(pin3) == HIGH) Serial.println("Gate 1 Case 3 Passed");
  // else if (digitalRead(pin3) == HIGH) Serial.println("Gate 1 Case 3 Passed");
  else {
    // Serial.println("74HC00 Not Good");
    // lcd.setCursor(4,1);
    // lcd.print("NOT GOOD");
    // return;
    Y1 = 0;
    Serial.println("Gate 1 Case 3 Failed");
  }
  delay(50);

  digitalWrite(pin1, HIGH);
  digitalWrite(pin2, HIGH);
  delay(50);
  if (digitalRead(pin3) == LOW && Y1 == 1) {
    Y1 = 1;
  }
  // if (digitalRead(pin3) == LOW) Serial.println("Gate 1 Case 4 Passed");
  // else if (digitalRead(pin3) == LOW) Serial.println("Gate 1 Case 4 Passed");
  else {
    Y1 = 0;
    Serial.println("Gate 1 Case 4 Failed");
    // Serial.println("74HC00 Not Good");
    // lcd.setCursor(4,1);
    // lcd.print("NOT GOOD");
    // return;
  }
  delay(50);

  // Gate 2 Test
  digitalWrite(pin4, LOW);
  digitalWrite(pin5, LOW);
  delay(50);
  if (digitalRead(pin6) == HIGH) {
    Y2 = 1;
    Serial.println("Gate 2 Case 1 Passed");
  }
  else {
    Y2 = 0;
    Serial.println("Gate 2 Case 1 Failed");
    // Serial.println("74HC00 Not Good");
    // lcd.setCursor(4,1);
    // lcd.print("NOT GOOD");
    // return;
  }
  delay(50);

  digitalWrite(pin4, LOW);
  digitalWrite(pin5, HIGH);
  delay(50);
  if (digitalRead(pin6) == HIGH && Y2 == 1){
    Y2 = 1;
  }
  // if (digitalRead(pin6) == HIGH) Serial.println("Gate 2 Case 2 Passed");
  // else if (digitalRead(pin6) == HIGH) Serial.println("Gate 2 Case 2 Passed");
  else {
    Y2 = 0;
    Serial.println("Gate 2 Case 2 Failed");
    // Serial.println("74HC00 Not Good");
    // lcd.setCursor(4,1);
    // lcd.print("NOT GOOD");
    // return;
  }
  delay(50);

  digitalWrite(pin4, HIGH);
  digitalWrite(pin5, LOW);
  delay(50);
  if (digitalRead(pin6) == HIGH && Y2 == 1){
    Y2 = 1;
  }
  // if (digitalRead(pin6) == HIGH) Serial.println("Gate 2 Case 3 Passed");
  // else if (digitalRead(pin6) == HIGH) Serial.println("Gate 2 Case 3 Passed");
  else {
    Y2 = 0;
    Serial.println("Gate 2 Case 3 Failed");
    // Serial.println("74HC00 Not Good");
    // lcd.setCursor(4,1);
    // lcd.print("NOT GOOD");
    // return;
  }
  delay(50);

  digitalWrite(pin4, HIGH);
  digitalWrite(pin5, HIGH);
  delay(50);
  if (digitalRead(pin6) == LOW && Y2 == 1) {
    Y2 = 1;
  }
  
  // if (digitalRead(pin6) == LOW) Serial.println("Gate 2 Case 4 Passed");
  // else if (digitalRead(pin6) == LOW) Serial.println("Gate 2 Case 4 Passed");
  else {
    Y2 = 0;
    Serial.println("Gate 2 Case 4 Failed");
    // Serial.println("74HC00 Not Good");
    // lcd.setCursor(4,1);
    // lcd.print("NOT GOOD");
    // return;
  }
  delay(50);

  // Gate 3 Test
  digitalWrite(pin9, LOW);
  digitalWrite(pin10, LOW);
  delay(50);
  if (digitalRead(pin8) == HIGH) {
    Y3 = 1;
    Serial.println("Gate 3 Case 1 Passed");
  }
  else {
    Y3 = 0;
    Serial.println("Gate 3 Case 1 Failed");
    // Serial.println("74HC00 Not Good");
    // lcd.setCursor(4,1);
    // lcd.print("NOT GOOD");
    // return;
  }
  delay(50);

  digitalWrite(pin9, LOW);
  digitalWrite(pin10, HIGH);
  delay(50);
  if (digitalRead(pin8) == HIGH && Y3 == 1){
    Y3 = 1;
  }
  // if (digitalRead(pin8) == HIGH) Serial.println("Gate 3 Case 2 Passed");
  // else if (digitalRead(pin8) == HIGH) Serial.println("Gate 3 Case 2 Passed");
  else {
    Y3 = 0;
    Serial.println("Gate 3 Case 2 Failed");
    // Serial.println("74HC00 Not Good");
    // lcd.setCursor(4,1);
    // lcd.print("NOT GOOD");
    // return;
  }
  delay(50);

  digitalWrite(pin9, HIGH);
  digitalWrite(pin10, LOW);
  delay(50);
  if (digitalRead(pin8) == HIGH && Y3 == 1){
    Y3 = 1;
  }
  // if (digitalRead(pin8) == HIGH) Serial.println("Gate 3 Case 3 Passed");
  // else if (digitalRead(pin8) == HIGH) Serial.println("Gate 3 Case 3 Passed");
  else {
    Y3 = 0;
    Serial.println("Gate 3 Case 3 Failed");
    // Serial.println("74HC00 Not Good");
    // lcd.setCursor(4,1);
    // lcd.print("NOT GOOD");
    // return;
  }
  delay(50);

  digitalWrite(pin10, HIGH);
  digitalWrite(pin9, HIGH);
  delay(50);
  if (digitalRead(pin8) == LOW && Y3 == 1) {
    Y3 = 1;
  }
  // if (digitalRead(pin8) == LOW) Serial.println("Gate 3 Case 4 Passed");
  // else if (digitalRead(pin8) == LOW) Serial.println("Gate 3 Case 4 Passed");
  else {
    // Y3 = 0;
    Serial.println("Gate 3 Case 4 Failed");
    // Serial.println("74HC00 Not Good");
    // lcd.setCursor(4,1);
    // lcd.print("NOT GOOD");
    // return;
  }
  delay(50);

  // Gate 4 Test
  digitalWrite(pin12, LOW);
  digitalWrite(pin13, LOW);
  delay(50);
  if (digitalRead(pin11) == HIGH) {
    Y4 = 1;
    // Serial.println("Gate 4 Case 1 Passed");
  }
  else {
    Y4 = 0;
    Serial.println("Gate 4 Case 1 Failed");
    // Serial.println("74HC00 Not Good");
    // lcd.setCursor(4,1);
    // lcd.print("NOT GOOD");
    // return;
  }
  delay(50);

  digitalWrite(pin12, LOW);
  digitalWrite(pin13, HIGH);
  delay(50);
  if (digitalRead(pin11) == HIGH && Y4 == 1){
    Y4 = 1;
  }
  // if (digitalRead(pin11) == HIGH) Serial.println("Gate 4 Case 2 Passed");
  // else if (digitalRead(pin11) == HIGH) Serial.println("Gate 4 Case 2 Passed");
  else {
    Y4 = 0;
    Serial.println("Gate 4 Case 2 Failed");
    // Serial.println("74HC00 Not Good");
    // lcd.setCursor(4,1);
    // lcd.print("NOT GOOD");
    // return;
  }
  delay(50);

  digitalWrite(pin12, HIGH);
  digitalWrite(pin13, LOW);
  delay(50);
  if (digitalRead(pin11) == HIGH && Y4 == 1){
    Y4 = 1;
  }
  // if (digitalRead(pin11) == HIGH) Serial.println("Gate 4 Case 3 Passed");
  // else if (digitalRead(pin11) == HIGH) Serial.println("Gate 4 Case 3 Passed");
  else {
    Y4 = 0;
    Serial.println("Gate 4 Case 3 Failed");
    // Serial.println("74HC00 Not Good");
    // lcd.setCursor(4,1);
    // lcd.print("NOT GOOD");
    // return;
  }
  delay(50);

  digitalWrite(pin12, HIGH);
  digitalWrite(pin13, HIGH);
  delay(50);
  if (digitalRead(pin11) == LOW && Y4 == 1) {
    Y4 = 1;
  }
  // if (digitalRead(pin11) == LOW) Serial.println("Gate 4 Case 4 Passed");
  // else if (digitalRead(pin11) == LOW) Serial.println("Gate 4 Case 4 Passed");
  else {
    Y4 = 0;
    Serial.println("Gate 4 Case 4 Failed");
    // Serial.println("74HC00 Not Good");
    // lcd.setCursor(4,1);
    // lcd.print("NOT GOOD");
    // return;
  }
  delay(100);

  if(Y1 == 1 && Y2 == 1 && Y3 == 1 && Y4 == 1){
  Serial.println("74HC00 Good");
  lcd.setCursor(8,1);
  lcd.print("GOOD");
  return;
  }
  else{
    Serial.println("74HC00 Not Good");
    lcd.setCursor(4,1);
    lcd.print("NOT GOOD");
  }
}

//Test Case 74HC02 NOR Gate
void TestHC02(){
  lcd.clear();
  lcd.setCursor(4,0);
  lcd.print("74HC02");
  bool Y1 = 0;
  bool Y2 = 0;
  bool Y3 = 0;
  bool Y4 = 0;

  pinMode(pin2, OUTPUT);
  pinMode(pin3, OUTPUT);
  pinMode(pin5, OUTPUT);
  pinMode(pin6, OUTPUT);
  pinMode(pin8, OUTPUT);
  pinMode(pin9, OUTPUT);
  pinMode(pin11, OUTPUT);
  pinMode(pin12, OUTPUT);
  pinMode(pin1, INPUT);
  pinMode(pin4, INPUT);
  pinMode(pin10, INPUT);
  pinMode(pin13, INPUT);

  // Gate 1 Test
  digitalWrite(pin2, LOW);
  digitalWrite(pin3, LOW);
  delay(50);
  if (digitalRead(pin1) == HIGH) {
    Y1 = 1;
    // Serial.println("Gate 1 Case 1 Passed");
  }
  else {
    Y1 = 0;
    // Serial.println("Gate 1 Case 1 Failed");
  }
  delay(50);

  digitalWrite(pin2, LOW);
  digitalWrite(pin3, HIGH);
  delay(50);
  if (digitalRead(pin1) == LOW && Y1 == 1){
    Y1 = 1;
    // Serial.println("Gate 1 Case 2 Passed");
  }
  // else if (digitalRead(pin1) == LOW) Serial.println("Gate 1 Case 2 Passed");
  else {
    Y1 = 0;
    // Serial.println("Gate 1 Case 2 Failed");
  }
  delay(50);

  digitalWrite(pin2, HIGH);
  digitalWrite(pin3, LOW);
  delay(50);
  if (digitalRead(pin3) == LOW && Y1 == 1){
    Y1 = 1;
  }
  // else if (digitalRead(pin1) == LOW) Serial.println("Gate 1 Case 3 Passed");
  else {
    Y1 = 0;
    // Serial.println("Gate 1 Case 3 Failed");
  }
  delay(50);

  digitalWrite(pin2, HIGH);
  digitalWrite(pin3, HIGH);
  delay(50);
  if (digitalRead(pin1) == LOW && Y1 == 1) {
    Y1 = 1;
  }
  // else if (digitalRead(pin1) == LOW) Serial.println("Gate 1 Case 4 Passed");
  else {
    Y1 = 0;
    // Serial.println("Gate 1 Case 4 Failed");
  }
  delay(50);

  // Gate 2 Test
  digitalWrite(pin5, LOW);
  digitalWrite(pin6, LOW);
  delay(50);
  if (digitalRead(pin4) == HIGH) {
    Y2 = 1;
    // Serial.println("Gate 2 Case 1 Passed");
  }
  else {
    Y2 = 0;
    // Serial.println("Gate 2 Case 1 Failed");
  }
  delay(50);

  digitalWrite(pin5, LOW);
  digitalWrite(pin6, HIGH);
  delay(50);
  if (digitalRead(pin4) == LOW && Y2 == 1){
    Y2 = 1;
  }
  // else if (digitalRead(pin4) == LOW) Serial.println("Gate 2 Case 2 Passed");
  else {
    Y2 = 0;
    // Serial.println("Gate 2 Case 2 Failed");
  }
  delay(50);

  digitalWrite(pin5, HIGH);
  digitalWrite(pin6, LOW);
  delay(50);
  if (digitalRead(pin4) == LOW && Y2 == 1){
    Y2 = 1;
  }
  // else if (digitalRead(pin4) == LOW) Serial.println("Gate 2 Case 3 Passed");
  else {
    Y2 = 0;
    // Serial.println("Gate 2 Case 3 Failed");
  }
  delay(50);

  digitalWrite(pin5, HIGH);
  digitalWrite(pin6, HIGH);
  delay(50);
  if (digitalRead(pin4) == LOW && Y2 == 1) {
    Y2 = 1;
  }
  // else if (digitalRead(pin4) == LOW) Serial.println("Gate 2 Case 4 Passed");
  else {
    Y2 = 0;
    // Serial.println("Gate 2 Case 4 Failed");
  }
  delay(50);

  // Gate 3 Test
  digitalWrite(pin8, LOW);
  digitalWrite(pin9, LOW);
  delay(50);
  if (digitalRead(pin10) == HIGH) {
    Y3 = 1;
  }
  else {
    Y3 = 0;
    // Serial.println("Gate 3 Case 1 Failed");
  }
  delay(50);

  digitalWrite(pin8, LOW);
  digitalWrite(pin9, HIGH);
  delay(50);
  if (digitalRead(pin10) == LOW && Y3 == 1){
    Y3 = 1;
  }
  // else if (digitalRead(pin10) == LOW) Serial.println("Gate 3 Case 2 Passed");
  else {
    Y3 = 0;
    // Serial.println("Gate 3 Case 2 Failed");
  }
  delay(50);

  digitalWrite(pin8, HIGH);
  digitalWrite(pin9, LOW);
  delay(50);
  if (digitalRead(pin10) == LOW && Y3 == 1){
    Y3 = 1;
  }
  // else if (digitalRead(pin10) == LOW) Serial.println("Gate 3 Case 3 Passed");
  else {
    Y3 = 0;
    // Serial.println("Gate 3 Case 3 Failed");
  }
  delay(50);

  digitalWrite(pin8, HIGH);
  digitalWrite(pin9, HIGH);
  delay(50);
  if (digitalRead(pin10) == LOW && Y3 == 1) {
    Y3 = 1;
  }
  // else if (digitalRead(pin10) == LOW) Serial.println("Gate 3 Case 4 Passed");
  else {
    Y3 = 0;
    // Serial.println("Gate 3 Case 4 Failed");
  }
  delay(50);

  // Gate 4 Test
  digitalWrite(pin11, LOW);
  digitalWrite(pin12, LOW);
  delay(50);
  if (digitalRead(pin13) == HIGH) {
    Y4 = 1;
    // Serial.println("Gate 4 Case 1 Passed");
  }
  else {
    Y4 = 0;
    // Serial.println("Gate 4 Case 1 Failed");
  }
  delay(50);

  digitalWrite(pin11, LOW);
  digitalWrite(pin12, HIGH);
  delay(50);
  if (digitalRead(pin13) == LOW && Y4 == 1){
    Y4 = 1;
  }
  // else if (digitalRead(pin13) == LOW) Serial.println("Gate 4 Case 2 Passed");
  else {
    Y4 = 0;
    // Serial.println("Gate 4 Case 2 Failed");
  }
  delay(50);

  digitalWrite(pin11, HIGH);
  digitalWrite(pin12, LOW);
  delay(50);
  if (digitalRead(pin13) == LOW && Y4 == 1){
    Y4 = 1;
  }
  // else if (digitalRead(pin13) == LOW) Serial.println("Gate 4 Case 3 Passed");
  else {
    Y4 = 0;
    // Serial.println("Gate 4 Case 3 Failed");
  }
  delay(50);

  digitalWrite(pin11, HIGH);
  digitalWrite(pin12, HIGH);
  delay(50);
  if (digitalRead(pin13) == LOW && Y4 == 1) {
    Y4 = 1;
  }
  // else if (digitalRead(pin13) == LOW) Serial.println("Gate 4 Case 4 Passed");
  else {
    Y4 = 0;
    // Serial.println("Gate 4 Case 4 Failed");
  }
  delay(100);

  if(Y1 == 1 && Y2 == 1 && Y3 == 1 && Y4 == 1){
    Serial.println("74HC02 Good");
    lcd.setCursor(8,1);
    lcd.print("GOOD");
  }
  else{
    Serial.println("74HC02 Not Good");
    lcd.setCursor(4,1);
    lcd.print("NOT GOOD");
  }
}

//Test Case 74HC08 AND Gate
void TestHC08(){
  lcd.clear();
  lcd.setCursor(4,0);
  lcd.print("74HC08");
  bool Y1 = 0;
  bool Y2 = 0;
  bool Y3 = 0;
  bool Y4 = 0;

  pinMode(pin1, OUTPUT);
  pinMode(pin2, OUTPUT);
  pinMode(pin4, OUTPUT);
  pinMode(pin5, OUTPUT);
  pinMode(pin9, OUTPUT);
  pinMode(pin10, OUTPUT);
  pinMode(pin12, OUTPUT);
  pinMode(pin13, OUTPUT);
  pinMode(pin3, INPUT);
  pinMode(pin6, INPUT);
  pinMode(pin8, INPUT);
  pinMode(pin11, INPUT);

  // Gate 1 Test
  digitalWrite(pin1, LOW);
  digitalWrite(pin2, LOW);
  delay(50);
  if (digitalRead(pin3) == LOW) {
    Y1 = 1;
    // Serial.println("Gate 1 Case 1 Passed");
  }
  else {
    Y1 = 0;
    // Serial.println("Gate 1 Case 1 Failed");
  }
  delay(50);

  digitalWrite(pin1, LOW);
  digitalWrite(pin2, HIGH);
  delay(50);
  if (digitalRead(pin3) == LOW && Y1 == 1){
    Y1 = 1;
  }
  // else if (digitalRead(pin3) == LOW) Serial.println("Gate 1 Case 2 Passed");
  else {
    Y1 = 0;
    // Serial.println("Gate 1 Case 2 Failed");
  }
  delay(50);

  digitalWrite(pin1, HIGH);
  digitalWrite(pin2, LOW);
  delay(50);
  if (digitalRead(pin3) == LOW && Y1 == 1){
    Y1 = 1;
  }
  // else if (digitalRead(pin3) == LOW) Serial.println("Gate 1 Case 3 Passed");
  else {
    Y1 = 0;
    // Serial.println("Gate 1 Case 3 Failed");
  }
  delay(50);

  digitalWrite(pin1, HIGH);
  digitalWrite(pin2, HIGH);
  delay(50);
  if (digitalRead(pin3) == HIGH && Y1 == 1) {
    Y1 = 1;
  }
  // else if (digitalRead(pin3) == HIGH) Serial.println("Gate 1 Case 4 Passed");
  else {
    Y1 = 0;
    // Serial.println("Gate 1 Case 4 Failed");
  }
  delay(50);

  // Gate 2 Test
  digitalWrite(pin4, LOW);
  digitalWrite(pin5, LOW);
  delay(50);
  if (digitalRead(pin6) == LOW) {
    Y2 = 1;
    // Serial.println("Gate 2 Case 1 Passed");
  }
  else {
    Y2 = 0;
    // Serial.println("Gate 2 Case 1 Failed");
  }
  delay(50);

  digitalWrite(pin4, LOW);
  digitalWrite(pin5, HIGH);
  delay(50);
  if (digitalRead(pin6) == LOW && Y2 == 1){
    Y2 = 1;
  }
  // else if (digitalRead(pin6) == LOW) Serial.println("Gate 2 Case 2 Passed");
  else {
    Y2 = 0;
    // Serial.println("Gate 2 Case 2 Failed");
  }
  delay(50);

  digitalWrite(pin4, HIGH);
  digitalWrite(pin5, LOW);
  delay(50);
  if (digitalRead(pin6) == LOW && Y2 == 1){
    Y2 = 1;
  }
  // else if (digitalRead(pin6) == LOW) Serial.println("Gate 2 Case 3 Passed");
  else {
    Y2 = 0;
    // Serial.println("Gate 2 Case 3 Failed");
  }
  delay(50);

  digitalWrite(pin4, HIGH);
  digitalWrite(pin5, HIGH);
  delay(50);
  if (digitalRead(pin6) == HIGH && Y2 == 1) {
    Y2 = 1;
  }
  // else if (digitalRead(pin6) == HIGH) Serial.println("Gate 2 Case 4 Passed");
  else {
    Y2 = 0;
    // Serial.println("Gate 2 Case 4 Failed");
  }
  delay(50);

  // Gate 3 Test
  digitalWrite(pin9, LOW);
  digitalWrite(pin10, LOW);
  delay(50);
  if (digitalRead(pin8) == LOW) {
    Y3 = 1;
    // Serial.println("Gate 3 Case 1 Passed");
  }
  else {
    Y3 = 0;
    // Serial.println("Gate 3 Case 1 Failed");
  }
  delay(50);

  digitalWrite(pin9, LOW);
  digitalWrite(pin10, HIGH);
  delay(50);
  if (digitalRead(pin8) == LOW && Y3 == 1){
    Y3 = 1;
  }
  // else if (digitalRead(pin8) == LOW) Serial.println("Gate 3 Case 2 Passed");
  else {
    Y3 = 0;
    // Serial.println("Gate 3 Case 2 Failed");
  }
  delay(50);

  digitalWrite(pin9, HIGH);
  digitalWrite(pin10, LOW);
  delay(50);
  if (digitalRead(pin8) == LOW && Y3 == 1){
    Y3 = 1;
  }
  // else if (digitalRead(pin8) == LOW) Serial.println("Gate 3 Case 3 Passed");
  else {
    Y3 = 0;
    // Serial.println("Gate 3 Case 3 Failed");
  }
  delay(50);

  digitalWrite(pin10, HIGH);
  digitalWrite(pin9, HIGH);
  delay(50);
  if (digitalRead(pin8) == HIGH && Y3 == 1) {
    Y3 = 1;
  }
  // else if (digitalRead(pin8) == HIGH) Serial.println("Gate 3 Case 4 Passed");
  else {
    Y3 = 0;
    // Serial.println("Gate 3 Case 4 Failed");
  }
  delay(50);

  // Gate 4 Test
  digitalWrite(pin12, LOW);
  digitalWrite(pin13, LOW);
  delay(50);
  if (digitalRead(pin11) == LOW) {
    Y4 = 1;
    // Serial.println("Gate 4 Case 1 Passed");
  }
  else {
    Y4 = 0;
    // Serial.println("Gate 4 Case 1 Failed");
  }
  delay(50);

  digitalWrite(pin12, LOW);
  digitalWrite(pin13, HIGH);
  delay(50);
  if (digitalRead(pin11) == LOW && Y4 == 1){
    Y4 = 1;
  }
  // else if (digitalRead(pin11) == LOW) Serial.println("Gate 4 Case 2 Passed");
  else {
    Y4 = 0;
    // Serial.println("Gate 4 Case 2 Failed");
  }
  delay(50);

  digitalWrite(pin12, HIGH);
  digitalWrite(pin13, LOW);
  delay(50);
  if (digitalRead(pin11) == LOW && Y4 == 1){
    Y4 = 1;
  }
  // else if (digitalRead(pin11) == LOW) Serial.println("Gate 4 Case 3 Passed");
  else {
    Y4 = 0;
    // Serial.println("Gate 4 Case 3 Failed");
  }
  delay(50);

  digitalWrite(pin12, HIGH);
  digitalWrite(pin13, HIGH);
  delay(50);
  if (digitalRead(pin11) == HIGH && Y4 == 1) {
    Y4 = 1;
  }
  // else if (digitalRead(pin11) == HIGH) Serial.println("Gate 4 Case 4 Passed");
  else {
    Y4 = 0;
    // Serial.println("Gate 4 Case 4 Failed");
  }
  delay(100);

  if(Y1 == 1 && Y2 == 1 && Y3 == 1 && Y4 == 1){
    Serial.println("74HC08 Good");
    lcd.setCursor(8,1);
    lcd.print("GOOD");
  }
  else{
    Serial.println("74HC08 Not Good");
    lcd.setCursor(4,1);
    lcd.print("NOT GOOD");
  }
}

//Test Case 74HC32 OR Gate
void TestHC32(){
  lcd.clear();
  lcd.setCursor(4,0);
  lcd.print("74HC32");

  bool Y1 = 0;
  bool Y2 = 0;
  bool Y3 = 0;
  bool Y4 = 0;

  pinMode(pin1, OUTPUT);
  pinMode(pin2, OUTPUT);
  pinMode(pin4, OUTPUT);
  pinMode(pin5, OUTPUT);
  pinMode(pin9, OUTPUT);
  pinMode(pin10, OUTPUT);
  pinMode(pin12, OUTPUT);
  pinMode(pin13, OUTPUT);
  pinMode(pin3, INPUT);
  pinMode(pin6, INPUT);
  pinMode(pin8, INPUT);
  pinMode(pin11, INPUT);

  // Gate 1 Test
  digitalWrite(pin1, LOW);
  digitalWrite(pin2, LOW);
  delay(50);
  if (digitalRead(pin3) == LOW) {
    Y1 = 1;
    // Serial.println("Gate 1 Case 1 Passed");
  }
  else {
    Y1 = 0;
    // Serial.println("Gate 1 Case 1 Failed");
  }
  delay(50);

  digitalWrite(pin1, LOW);
  digitalWrite(pin2, HIGH);
  delay(50);
  if (digitalRead(pin3) == HIGH && Y1 == 1){
    Y1 = 1;
  }
  // else if (digitalRead(pin3) == HIGH) Serial.println("Gate 1 Case 2 Passed");
  else {
    Y1 = 0;
    // Serial.println("Gate 1 Case 2 Failed");
  }
  delay(50);

  digitalWrite(pin1, HIGH);
  digitalWrite(pin2, LOW);
  delay(50);
  if (digitalRead(pin3) == HIGH && Y1 == 1){
    Y1 = 1;
  }
  // else if (digitalRead(pin3) == HIGH) Serial.println("Gate 1 Case 3 Passed");
  else {
    Y1 = 0;
    // Serial.println("Gate 1 Case 3 Failed");
  }
  delay(50);

  digitalWrite(pin1, HIGH);
  digitalWrite(pin2, HIGH);
  delay(50);
  if (digitalRead(pin3) == HIGH && Y1 == 1) {
    Y1 = 1;
  }
  // else if (digitalRead(pin3) == HIGH) Serial.println("Gate 1 Case 4 Passed");
  else {
    Y1 = 0;
    // Serial.println("Gate 1 Case 4 Failed");
  }
  delay(50);

  // Gate 2 Test
  digitalWrite(pin4, LOW);
  digitalWrite(pin5, LOW);
  delay(50);
  if (digitalRead(pin6) == LOW) {
    Y2 = 1;
    // Serial.println("Gate 2 Case 1 Passed");
  }
  else {
    Y2 = 0;
    // Serial.println("Gate 2 Case 1 Failed");
  }
  delay(50);

  digitalWrite(pin4, LOW);
  digitalWrite(pin5, HIGH);
  delay(50);
  if (digitalRead(pin6) == HIGH && Y2 == 1){
    Y2 = 1;
  }
  // else if (digitalRead(pin6) == HIGH) Serial.println("Gate 2 Case 2 Passed");
  else {
    Y2 = 0;
    // Serial.println("Gate 2 Case 2 Failed");
  }
  delay(50);

  digitalWrite(pin4, HIGH);
  digitalWrite(pin5, LOW);
  delay(50);
  if (digitalRead(pin6) == HIGH && Y2 == 1){
    Y2 = 1;
  }
  // else if (digitalRead(pin6) == HIGH) Serial.println("Gate 2 Case 3 Passed");
  else {
    Y2 = 0;
    // Serial.println("Gate 2 Case 3 Failed");
  }
  delay(50);

  digitalWrite(pin4, HIGH);
  digitalWrite(pin5, HIGH);
  delay(50);
  if (digitalRead(pin6) == HIGH && Y2 == 1) {
    Y2 = 1;
  }
  // else if (digitalRead(pin6) == HIGH) Serial.println("Gate 2 Case 4 Passed");
  else {
    Y2 = 0;
    // Serial.println("Gate 2 Case 4 Failed");
  }
  delay(50);

  // Gate 3 Test
  digitalWrite(pin9, LOW);
  digitalWrite(pin10, LOW);
  delay(50);
  if (digitalRead(pin8) == LOW) {
    Y3 = 1;
    // Serial.println("Gate 3 Case 1 Passed");
  }
  else {
    Y3 = 0;
    // Serial.println("Gate 3 Case 1 Failed");
  }
  delay(50);

  digitalWrite(pin9, LOW);
  digitalWrite(pin10, HIGH);
  delay(50);
  if (digitalRead(pin8) == HIGH && Y3 == 1){
    Y3 = 1;
  }
  // else if (digitalRead(pin8) == HIGH) Serial.println("Gate 3 Case 2 Passed");
  else {
    Y3 = 0;
    // Serial.println("Gate 3 Case 2 Failed");
  }
  delay(50);

  digitalWrite(pin9, HIGH);
  digitalWrite(pin10, LOW);
  delay(50);
  if (digitalRead(pin8) == HIGH && Y3 == 1){
    Y3 = 1;
  }
  // else if (digitalRead(pin8) == HIGH) Serial.println("Gate 3 Case 3 Passed");
  else {
    Y3 = 0;
    // Serial.println("Gate 3 Case 3 Failed");
  }
  delay(50);

  digitalWrite(pin10, HIGH);
  digitalWrite(pin9, HIGH);
  delay(50);
  if (digitalRead(pin8) == HIGH && Y3 == 1) {
    Y3 = 1;
  }
  // else if (digitalRead(pin8) == HIGH) Serial.println("Gate 3 Case 4 Passed");
  else {
    Y3 = 0;
    // Serial.println("Gate 3 Case 4 Failed");
  }
  delay(50);

  // Gate 4 Test
  digitalWrite(pin12, LOW);
  digitalWrite(pin13, LOW);
  delay(50);
  if (digitalRead(pin11) == LOW) {
    Y4 = 1;
    // Serial.println("Gate 4 Case 1 Passed");
  }
  else {
    Y4 = 0;
    // Serial.println("Gate 4 Case 1 Failed");
  }
  delay(50);

  digitalWrite(pin12, LOW);
  digitalWrite(pin13, HIGH);
  delay(50);
  if (digitalRead(pin11) == HIGH && Y4 == 1){
    Y4 = 1;
  }
  // else if (digitalRead(pin11) == HIGH) Serial.println("Gate 4 Case 2 Passed");
  else {
    Y4 = 0;
    // Serial.println("Gate 4 Case 2 Failed");
  }
  delay(50);

  digitalWrite(pin12, HIGH);
  digitalWrite(pin13, LOW);
  delay(50);
  if (digitalRead(pin11) == HIGH && Y4 == 1){
    Y4 = 1;
  }
  // else if (digitalRead(pin11) == HIGH) Serial.println("Gate 4 Case 3 Passed");
  else {
    Y4 = 0;
    // Serial.println("Gate 4 Case 3 Failed");
  }
  delay(50);

  digitalWrite(pin12, HIGH);
  digitalWrite(pin13, HIGH);
  delay(50);
  if (digitalRead(pin11) == HIGH && Y4 == 1) {
    Y4 = 1;
  }
  // else if (digitalRead(pin11) == HIGH) Serial.println("Gate 4 Case 4 Passed");
  else {
    Y4 = 0;
    // Serial.println("Gate 4 Case 4 Failed");
  }
  delay(100);

  if(Y1 == 1 && Y2 == 1 && Y3 == 1 && Y4 == 1){
    Serial.println("74HC32 Good");
    lcd.setCursor(8,1);
    lcd.print("GOOD");
  }
  else{
    Serial.println("74HC32 Not Good");
    lcd.setCursor(4,1);
    lcd.print("NOT GOOD");
  }
}

//Test Case 74HC04 Hex Inverter
void TestHC04(){
  lcd.clear();
  lcd.setCursor(4,0);
  lcd.print("74HC04");
  bool Y1 = 0;
  bool Y2 = 0;
  bool Y3 = 0;
  bool Y4 = 0;
  bool Y5 = 0;
  bool Y6 = 0;

  pinMode(pin1, OUTPUT);
  pinMode(pin3, OUTPUT);
  pinMode(pin5, OUTPUT);
  pinMode(pin9, OUTPUT);
  pinMode(pin11, OUTPUT);
  pinMode(pin13, OUTPUT);
  pinMode(pin2, INPUT);
  pinMode(pin4, INPUT);
  pinMode(pin6, INPUT);
  pinMode(pin8, INPUT);
  pinMode(pin10, INPUT);
  pinMode(pin12, INPUT);

  // Gate 1 Test
  digitalWrite(pin1, LOW);
  delay(50);
  if (digitalRead(pin2) == HIGH) {
    Y1 = 1;
    // Serial.println("Gate 1 Case 1 Passed");
  }
  else {
    Y1 = 0;
    // Serial.println("Gate 1 Case 1 Failed");
  }
  digitalWrite(pin1, HIGH);
  delay(50);
  if (digitalRead(pin2) == LOW && Y1 == 1){
    Y1 = 1;
  }
  // else if (digitalRead(pin2) == LOW) Serial.println("Gate 1 Case 2 Passed");
  else {
    Y1 = 0;
    // Serial.println("Gate 1 Case 2 Failed");
  }

  // Gate 2 Test
  digitalWrite(pin3, LOW);
  delay(50);
  if (digitalRead(pin4) == HIGH) {
    Y2 = 1;
    // Serial.println("Gate 2 Case 1 Passed");
  }
  else {
    Y2 = 0;
    // Serial.println("Gate 2 Case 1 Failed");
  }
  digitalWrite(pin3, HIGH);
  delay(50);
  if (digitalRead(pin4) == LOW && Y2 == 1){
    Y2 = 1;
  }
  // else if (digitalRead(pin4) == LOW) Serial.println("Gate 1 Case 2 Passed");
  else {
    Y2 = 0;
    // Serial.println("Gate 2 Case 2 Failed");
  }

  // Gate 3 Test
  digitalWrite(pin5, LOW);
  delay(50);
  if (digitalRead(pin6) == HIGH) {
    Y3 = 1;
    // Serial.println("Gate 3 Case 1 Passed");
  }
  else {
    Y3 = 0;
    // Serial.println("Gate 3 Case 1 Failed");
  }
  digitalWrite(pin5, HIGH);
  delay(50);
  if (digitalRead(pin6) == LOW && Y3 == 1){
    Y3 = 1;
  }
  // else if (digitalRead(pin6) == LOW) Serial.println("Gate 3 Case 2 Passed");
  else {
    Y3 = 0;
    // Serial.println("Gate 3 Case 2 Failed");
  }

  // Gate 4 Test
  digitalWrite(pin9, LOW);
  delay(50);
  if (digitalRead(pin8) == HIGH) {
    Y4 = 1;
    // Serial.println("Gate 4 Case 1 Passed");
  }
  else {
    Y4 = 0;
    // Serial.println("Gate 4 Case 1 Failed");
  }
  digitalWrite(pin9, HIGH);
  delay(50);
  if (digitalRead(pin8) == LOW && Y4 == 1){
    Y4 = 1;
  }
  // else if (digitalRead(pin8) == LOW) Serial.println("Gate 4 Case 2 Passed");
  else {
    Y4 = 0;
    // Serial.println("Gate 4 Case 2 Failed");
  }

  // Gate 5 Test
  digitalWrite(pin11, LOW);
  delay(50);
  if (digitalRead(pin10) == HIGH) {
    Y5 = 1;
    // Serial.println("Gate 5 Case 1 Passed");
  }
  else {
    Y5 = 0;
    // Serial.println("Gate 5 Case 1 Failed");
  }
  digitalWrite(pin11, HIGH);
  delay(50);
  if (digitalRead(pin10) == LOW && Y1 == 1){
    Y5 = 1;
  }
  // else if (digitalRead(pin10) == LOW) Serial.println("Gate 5 Case 2 Passed");
  else {
    Y5 = 0;
    // Serial.println("Gate 5 Case 2 Failed");
  }

  // Gate 6 Test
  digitalWrite(pin13, LOW);
  delay(50);
  if (digitalRead(pin12) == HIGH) {
    Y6 = 1;
    // Serial.println("Gate 6 Case 1 Passed");
  }
  else {
    Y6 = 0;
    // Serial.println("Gate 6 Case 1 Failed");
  }
  digitalWrite(pin13, HIGH);
  delay(50);
  if (digitalRead(pin12) == LOW && Y6 == 1){
    Y6 = 1;
  }
  // else if (digitalRead(pin2) == LOW) Serial.println("Gate 6 Case 2 Passed");
  else {
    Y6 = 0;
    // Serial.println("Gate 6 Case 2 Failed");
  }

  if(Y1 == 1 && Y2 == 1 && Y3 == 1 && Y4 == 1 && Y5 == 1 && Y6 == 1){
    Serial.println("74HC04 Good");
    lcd.setCursor(8,1);
    lcd.print("GOOD");
  }
  else{
    Serial.println("74HC04 Not Good");
    lcd.setCursor(4,1);
    lcd.print("NOT GOOD");
  }
}

//Test Case LS14 Hex Schmitt-Trigger Inverter
void TestLS14(){
  lcd.clear();
  lcd.setCursor(4,0);
  lcd.print("74LS14");
  bool Y1 = 0;
  bool Y2 = 0;
  bool Y3 = 0;
  bool Y4 = 0;
  bool Y5 = 0;
  bool Y6 = 0;

  pinMode(pin1, OUTPUT);
  pinMode(pin3, OUTPUT);
  pinMode(pin5, OUTPUT);
  pinMode(pin9, OUTPUT);
  pinMode(pin11, OUTPUT);
  pinMode(pin13, OUTPUT);
  pinMode(pin2, INPUT);
  pinMode(pin4, INPUT);
  pinMode(pin6, INPUT);
  pinMode(pin8, INPUT);
  pinMode(pin10, INPUT);
  pinMode(pin12, INPUT);

  // Gate 1 Test
  digitalWrite(pin1, LOW);
  delay(50);
  if (digitalRead(pin2) == HIGH) {
    Y1 = 1;
    // Serial.println("Gate 1 Case 1 Passed");
  }
  else {
    Y1 = 0;
    // Serial.println("Gate 1 Case 1 Failed");
  }
  digitalWrite(pin1, HIGH);
  delay(50);
  if (digitalRead(pin2) == LOW && Y1 == 1){
    Y1 = 1;
  }
  // else if (digitalRead(pin2) == LOW) Serial.println("Gate 1 Case 2 Passed");
  else {
    Y1 = 0;
    // Serial.println("Gate 1 Case 2 Failed");
  }

  // Gate 2 Test
  digitalWrite(pin3, LOW);
  delay(50);
  if (digitalRead(pin4) == HIGH) {
    Y2 = 1;
    // Serial.println("Gate 2 Case 1 Passed");
  }
  else {
    Y2 = 0;
    // Serial.println("Gate 2 Case 1 Failed");
  }
  digitalWrite(pin3, HIGH);
  delay(50);
  if (digitalRead(pin4) == LOW && Y2 == 1){
    Y2 = 1;
  }
  // else if (digitalRead(pin4) == LOW) Serial.println("Gate 1 Case 2 Passed");
  else {
    Y2 = 0;
    // Serial.println("Gate 2 Case 2 Failed");
  }

  // Gate 3 Test
  digitalWrite(pin5, LOW);
  delay(50);
  if (digitalRead(pin6) == HIGH) {
    Y3 = 1;
    // Serial.println("Gate 3 Case 1 Passed");
  }
  else {
    Y3 = 0;
    // Serial.println("Gate 3 Case 1 Failed");
  }
  digitalWrite(pin5, HIGH);
  delay(50);
  if (digitalRead(pin6) == LOW && Y3 == 1){
    Y3 = 1;
  }
  // else if (digitalRead(pin6) == LOW) Serial.println("Gate 3 Case 2 Passed");
  else {
    Y3 = 0;
    // Serial.println("Gate 3 Case 2 Failed");
  }

  // Gate 4 Test
  digitalWrite(pin9, LOW);
  delay(50);
  if (digitalRead(pin8) == HIGH) {
    Y4 = 1;
    // Serial.println("Gate 4 Case 1 Passed");
  }
  else {
    Y4 = 0;
    // Serial.println("Gate 4 Case 1 Failed");
  }
  digitalWrite(pin9, HIGH);
  delay(50);
  if (digitalRead(pin8) == LOW && Y4 == 1){
    Y4 = 1;
  }
  // else if (digitalRead(pin8) == LOW) Serial.println("Gate 4 Case 2 Passed");
  else {
    Y4 = 0;
    // Serial.println("Gate 4 Case 2 Failed");
  }

  // Gate 5 Test
  digitalWrite(pin11, LOW);
  delay(50);
  if (digitalRead(pin10) == HIGH) {
    Y5 = 1;
    // Serial.println("Gate 5 Case 1 Passed");
  }
  else {
    Y5 = 0;
    // Serial.println("Gate 5 Case 1 Failed");
  }
  digitalWrite(pin11, HIGH);
  delay(50);
  if (digitalRead(pin10) == LOW && Y1 == 1){
    Y5 = 1;
  }
  // else if (digitalRead(pin10) == LOW) Serial.println("Gate 5 Case 2 Passed");
  else {
    Y5 = 0;
    // Serial.println("Gate 5 Case 2 Failed");
  }

  // Gate 6 Test
  digitalWrite(pin13, LOW);
  delay(50);
  if (digitalRead(pin12) == HIGH) {
    Y6 = 1;
    // Serial.println("Gate 6 Case 1 Passed");
  }
  else {
    Y6 = 0;
    // Serial.println("Gate 6 Case 1 Failed");
  }
  digitalWrite(pin13, HIGH);
  delay(50);
  if (digitalRead(pin12) == LOW && Y6 == 1){
    Y6 = 1;
  }
  // else if (digitalRead(pin2) == LOW) Serial.println("Gate 6 Case 2 Passed");
  else {
    Y6 = 0;
    // Serial.println("Gate 6 Case 2 Failed");
  }

  if(Y1 == 1 && Y2 == 1 && Y3 == 1 && Y4 == 1 && Y5 == 1 && Y6 == 1){
    Serial.println("74LS14 Good");
    lcd.setCursor(8,1);
    lcd.print("GOOD");
  }
  else{
    Serial.println("74LS14 Not Good");
    lcd.setCursor(4,1);
    lcd.print("NOT GOOD");
  }
}

// Test Case HC74 Dual D Flip-Flop
void TestHC74(){
  lcd.clear();
  lcd.setCursor(4,0);
  lcd.print("74HC74");

  pinMode(pin1, OUTPUT);
  pinMode(pin2, OUTPUT);
  pinMode(pin3, OUTPUT);
  pinMode(pin4, OUTPUT);
  pinMode(pin13, OUTPUT);
  pinMode(pin12, OUTPUT);
  pinMode(pin11, OUTPUT);
  pinMode(pin10, OUTPUT);
  pinMode(pin5, INPUT);
  pinMode(pin6, INPUT);
  pinMode(pin8, INPUT);
  pinMode(pin9, INPUT);

  digitalWrite(pin3, LOW);

  bool Gate1 = 0;
  bool Gate2 = 0;

  // Gate 1 Flip-Flop Test
  // Case 1
  digitalWrite(pin1, LOW);
  digitalWrite(pin4, HIGH);
  delay(50);
  if(digitalRead(pin5) == HIGH && digitalRead(pin6) == LOW){
    Gate1 = 1;
    // Serial.println("Gate 1 Case 1 Passed");
  }
  else {
    Gate1 = 0;
    // Serial.println("Gate 1 Case 1 Failed");
  }

  // Case 2
  digitalWrite(pin1, HIGH);
  digitalWrite(pin4, LOW);
  delay(50);
  if(digitalRead(pin5) == LOW && digitalRead(pin6) == HIGH && Gate1 == 1){
    Gate1 = 1;
    // Serial.println("Gate 1 Case 2 Passed");
  }
  else{
    Gate1 = 0;
    // Serial.println("Gate 1 Case 2 Failed");
  }
  
  //Case 3
  digitalWrite(pin1, LOW);
  delay(200);
  digitalWrite(pin4, LOW);
  delay(50);
  if(digitalRead(pin5) == HIGH && digitalRead(pin6) == HIGH && Gate1 == 1){
    Gate1 = 1;
    // Serial.println("Gate 1 Case 3 Passed");
  }
  else{
    Gate1 = 0;
    // Serial.println("Gate 1 Case 3 Failed");
  }

  //Case 4
  digitalWrite(pin1, HIGH);
  digitalWrite(pin2, HIGH);
  digitalWrite(pin4, HIGH);
  digitalWrite(pin3, HIGH);
  delay(50);
  if(digitalRead(pin5) == HIGH && digitalRead(pin6) == LOW && Gate1 == 1){
    Gate1 = 1;
    // Serial.println("Gate 1 Case 4 Passed");
  }
  else{
    Gate1 = 0;
    // Serial.println("Gate 1 Case 4 Failed");
  }
  
  //Case 8
  digitalWrite(pin3, LOW);
  delay(50);
  if(digitalRead(pin5) == HIGH && digitalRead(pin6) == LOW && Gate1 == 1){
    Gate1 = 1;
    // Serial.println("Gate 1 Case 8 Passed");
  }
  else{
    Gate1 = 0;
    // Serial.println("Gate 1 Case 8 Failed");
  }

  //Case 6
  digitalWrite(pin2, LOW);
  delay(50);
  if(digitalRead(pin5) == HIGH && digitalRead(pin6) == LOW && Gate1 == 1){
    Gate1 = 1;
    // Serial.println("Gate 1 Case 6 Passed");
    digitalWrite(pin3, LOW);
  }
  else{
    Gate1 = 0;
    // Serial.println("Gate 1 Case 6 Failed");
  }

  //Case 5
  digitalWrite(pin1, HIGH);
  digitalWrite(pin2, HIGH);
  digitalWrite(pin4, LOW);
  digitalWrite(pin3, HIGH);
  delay(50);
  if(digitalRead(pin5) == LOW && digitalRead(pin6) == HIGH && Gate1 == 1){
    Gate1 = 1;
    // Serial.println("Gate 1 Case 5 Passed");
  }
  else{
    Gate1 = 0;
    // Serial.println("Gate 1 Case 5 Failed");
  }

  //Case 7
  digitalWrite(pin2, LOW);
  delay(50);
  if(digitalRead(pin5) == LOW && digitalRead(pin6) == HIGH && Gate1 == 1){
    Gate1 = 1;
    // Serial.println("Gate 1 Passed");
    digitalWrite(pin3, LOW);
  }
  else{
    Gate1 = 0;
    // Serial.println("Gate 1 Case 7 Failed");
  }

  // Gate 2 Flip-Flop Test
  // Case 1
  digitalWrite(pin13, LOW);
  digitalWrite(pin10, HIGH);
  delay(50);
  if(digitalRead(pin9) == HIGH && digitalRead(pin8) == LOW){
    Gate2 = 1;
    // Serial.println("Gate 2 Case 1 Passed");
  }
  else {
    Gate2 = 0;
    // Serial.println("Gate 2 Case 1 Failed");
  }

  // Case 2
  digitalWrite(pin13, HIGH);
  digitalWrite(pin10, LOW);
  delay(50);
  if(digitalRead(pin9) == LOW && digitalRead(pin8) == HIGH && Gate2 == 1){
    Gate2 = 1;
    // Serial.println("Gate 2 Case 2 Passed");
  }
  else{
    Gate2 = 0;
    // Serial.println("Gate 2 Case 2 Failed");
  }
  
  //Case 3
  digitalWrite(pin13, LOW);
  delay(200);
  digitalWrite(pin10, LOW);
  delay(50);
  if(digitalRead(pin9) == HIGH && digitalRead(pin8) == HIGH && Gate2 == 1){
    Gate2 = 1;
    // Serial.println("Gate 2 Case 3 Passed");
  }
  else{
    Gate2 = 0;
    // Serial.println("Gate 2 Case 3 Failed");
  }

  //Case 4
  digitalWrite(pin13, HIGH);
  digitalWrite(pin12, HIGH);
  digitalWrite(pin10, HIGH);
  digitalWrite(pin11, HIGH);
  delay(50);
  if(digitalRead(pin9) == HIGH && digitalRead(pin8) == LOW && Gate2 == 1){
    Gate2 = 1;
    // Serial.println("Gate 2 Case 4 Passed");
  }
  else{
    Gate2 = 0;
    // Serial.println("Gate 2 Case 4 Failed");
  }
  
  //Case 8
  digitalWrite(pin11, LOW);
  delay(50);
  if(digitalRead(pin9) == HIGH && digitalRead(pin8) == LOW && Gate2 == 1){
    Gate2 = 1;
    // Serial.println("Gate 2 Case 8 Passed");
  }
  else{
    Gate2 = 0;
    // Serial.println("Gate 2 Case 8 Failed");
  }

  //Case 6
  digitalWrite(pin12, LOW);
  delay(50);
  if(digitalRead(pin9) == HIGH && digitalRead(pin8) == LOW && Gate2 == 1){
    Gate2 = 1;
    // Serial.println("Gate 2 Case 6 Passed");
    digitalWrite(pin11, LOW);
  }
  else{
    Gate2 = 0;
    // Serial.println("Gate 2 Case 6 Failed");
  }

  //Case 5
  digitalWrite(pin13, HIGH);
  digitalWrite(pin12, HIGH);
  digitalWrite(pin10, LOW);
  digitalWrite(pin11, HIGH);
  delay(50);
  if(digitalRead(pin9) == LOW && digitalRead(pin8) == HIGH && Gate2 == 1){
    Gate2 = 1;
    // Serial.println("Gate 2 Case 5 Passed");
  }
  else{
    Gate2 = 0;
    // Serial.println("Gate 2 Case 5 Failed");
  }

  //Case 7
  digitalWrite(pin12, LOW);
  delay(50);
  if(digitalRead(pin9) == LOW && digitalRead(pin8) == HIGH && Gate2 == 1){
    Gate2 = 1;
    // Serial.println("Gate 2 Passed");
    digitalWrite(pin11, LOW);
  }
  else{
    Gate2 = 0;
    // Serial.println("Gate 2 Case 7 Failed");
  }

  // Final Decision
  if(Gate1 == 1 && Gate2 == 1){
    Serial.println("74HC74 Good");
    lcd.setCursor(8,1);
    lcd.print("GOOD");
  }
  else{
    Serial.println("74HC74 Not Good");
    lcd.setCursor(4,1);
    lcd.print("NOT GOOD");
  }
}

// Test Case LS164 Shift Register
void TestLS164(){
  lcd.clear();
  lcd.setCursor(4,0);
  lcd.print("74LS164");

  pinMode(pin8, OUTPUT);
  pinMode(pin9, OUTPUT);
  pinMode(pin1, OUTPUT);
  pinMode(pin2, OUTPUT);
  pinMode(pin3, INPUT);
  pinMode(pin4, INPUT);
  pinMode(pin5, INPUT);
  pinMode(pin6, INPUT);
  pinMode(pin10, INPUT);
  pinMode(pin11, INPUT);
  pinMode(pin12, INPUT);
  pinMode(pin13, INPUT);

  bool LS164 = 0;

  // Shift Register Test
  // Setup

  digitalWrite(pin8, LOW);
  digitalWrite(pin9, LOW);
  delay(200);

  //Case 1: Output should be 10000000
  digitalWrite(pin1, HIGH);
  digitalWrite(pin2, HIGH);
  digitalWrite(pin8, HIGH);
  delay(200);
  digitalWrite(pin8, LOW);

  //Case 2 : Output should be 01000000
  digitalWrite(pin1, LOW);
  digitalWrite(pin2, HIGH);
  digitalWrite(pin8, HIGH);
  delay(200);
  digitalWrite(pin8, LOW);

  //Case 3 : Output should be 00100000
  digitalWrite(pin1, HIGH);
  digitalWrite(pin2, LOW);
  digitalWrite(pin8, HIGH);
  delay(200);

  // Test to see if output is correct
  if(digitalRead(pin3) == LOW && digitalRead(pin4) == LOW && digitalRead(pin5) == HIGH && digitalRead(pin6) == LOW && digitalRead(pin10) == LOW && digitalRead(pin11) == LOW && digitalRead(pin12) == LOW && digitalRead(pin13) == LOW){
    // Serial.println("LS164 Shift Register Test Passed");
    LS164 = HIGH;
  }
  else LS164 = LOW;

  //Test steady state
  digitalWrite(pin8, LOW);
  delay(100);
  if(digitalRead(pin3) == LOW && digitalRead(pin4) == LOW && digitalRead(pin5) == HIGH && digitalRead(pin6) == LOW && digitalRead(pin10) == LOW && digitalRead(pin11) == LOW && digitalRead(pin12) == LOW && digitalRead(pin13) == LOW && LS164 == HIGH){
    // Serial.println("LS164 Shift Register Test Passed");
    LS164 = HIGH;
  }
  else LS164 = LOW;

  //Clear test
  digitalWrite(pin9, LOW);
  if(digitalRead(pin3) == LOW && digitalRead(pin4) == LOW && digitalRead(pin5) == LOW && digitalRead(pin6) == LOW && digitalRead(pin10) == LOW && digitalRead(pin11) == LOW && digitalRead(pin12) == LOW && digitalRead(pin13) == LOW && LS164 == HIGH){
    Serial.println("LS164 Good");
    lcd.setCursor(8,1);
    lcd.print("GOOD");
  }
  else{
    Serial.println("LS164 Not Good");
    lcd.setCursor(4,1);
    lcd.print("NOT GOOD");
  }
}

void MenuDisplay(){
  lcd.clear();
  if(Select == 0){
    lcd.setCursor(0,0);
    lcd.write(0);
    lcd.setCursor(1,0);
    lcd.print("74HC00 NAND");
    lcd.setCursor(1,1);
    lcd.print("74HC02 NOR");
  }
  if(Select == 1){
    lcd.setCursor(0,1);
    lcd.write(0);
    lcd.setCursor(1,0);
    lcd.print("74HC00 NAND");
    lcd.setCursor(1,1);
    lcd.print("74HC02 NOR");
  }
    if(Select == 2){
    lcd.setCursor(0,0);
    lcd.write(0);
    lcd.setCursor(1,0);
    lcd.print("74HC04 HEX INV");
    lcd.setCursor(1,1);
    lcd.print("74HC08 AND");
  }
    if(Select == 3){
    lcd.setCursor(0,0);
    lcd.write(0);
    lcd.setCursor(1,0);
    lcd.print("74HC04 HEX INV");
    lcd.setCursor(1,1);
    lcd.print("74HC08 AND");
  }
    if(Select == 4){
    lcd.setCursor(0,0);
    lcd.write(0);
    lcd.setCursor(1,0);
    lcd.print("74LS14 HEX INV");
    lcd.setCursor(1,1);
    lcd.print("74HC32 OR");
  }
    if(Select == 5){
    lcd.setCursor(0,0);
    lcd.write(0);
    lcd.setCursor(1,0);
    lcd.print("74LS14 HEX INV");
    lcd.setCursor(1,1);
    lcd.print("74HC32 OR");
  }
    if(Select == 6){
    lcd.setCursor(0,0);
    lcd.write(0);
    lcd.setCursor(1,0);
    lcd.print("74HC74 DUAL DFF");
    lcd.setCursor(1,1);
    lcd.print("74LS164 SHIFT R");
  }
    if(Select == 7){
    lcd.setCursor(0,0);
    lcd.write(0);
    lcd.setCursor(1,0);
    lcd.print("74HC74 DUAL DFF");
    lcd.setCursor(1,1);
    lcd.print("74LS164 SHIFT R");
  }
}

void setup(){
  Serial.begin(9600);
  Wire.begin();
  lcd.init();
  lcd.backlight();
  lcd.setCursor(0,0);
  lcd.print("IC LOGIC TESTER");
  lcd.setCursor(6,1);
  lcd.print("v1.0");
  lcd.createChar(0, pointer);
}

void loop(){
  //In Menu Selector
  for(;;){
    bool buttonUp = digitalRead(Up);
    bool buttonDown = digitalRead(Down);
    bool buttonTest = digitalRead(Test);
    // bool buttonMenu = digitalRead(Menu);
    MenuDisplay();
    Serial.print("Select: ");
    Serial.println(Select);

    if(buttonUp == LOW && latch == 0){
      Select++;
      if (Select > 7) Select = 0;
      delay(250);
      latch = 1;
    }
    else if(buttonUp == HIGH && latch == 1){
      latch = 0;
    }

    if(buttonDown == LOW && latch == 0){
      Select--;
      if (Select < 0) Select = 7;
      delay(250);
      latch = 0;
    }

    else if(buttonDown == HIGH && latch == 1){
      latch = 0;
    }

    if (buttonTest == LOW && latch == 0 ){
      delay(250);
      latch = 1;
      break;
    }
  }

  latch = 0;

  switch (Select){
    case 0:
      Serial.println("Testing 74HC00 NAND Gate");
      TestHC00();
      delay(5000);
      break;

    case 1:
      Serial.println("Testing 74HC02 NOR Gate");
      TestHC02();
      delay(5000);
      break;

    case 2:
      Serial.println("Testing 74HC04 Hex Inverter");
      TestHC04();
      delay(5000);
      break;

    case 3:
      Serial.println("Testing 74HC08 AND Gate");
      TestHC08();
      delay(5000);
      break;

    case 4:
      Serial.println("Testing 74LS14 Hex Schmitt-Trigger Inverter");
      TestLS14();
      delay(5000);
      break;

    case 5:
      Serial.println("Testing 74HC32 OR Gate");
      TestHC32();
      delay(5000);
      break;

    case 6:
      Serial.println("Testing 74HC74 Dual D Flip-Flop");
      TestHC74();
      delay(5000);
      break;

    case 7:
      Serial.println("Testing LS164 Shift Register");
      TestLS164();
      delay(5000); 
      break;
  }
}
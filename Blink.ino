
int button = 3; //Define the push button pin
int value; //Define a numeric variable

void setup()
{
	pinMode(button,INPUT);
	pinMode(button,HIGH);
  pinMode(13, OUTPUT);
}

void loop()
{
	value = digitalRead(button); // check the state of the button
	if(value==LOW) // if button is pressed, turn LED on
	{
		digitalWrite(13,HIGH);
    delay(300);
	}
	else
	{
		digitalWrite(13,LOW);
	}
}
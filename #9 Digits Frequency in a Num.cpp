// #9 Digits Frequency in a Num.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
int ReadPositiveNumber(std::string message)
{
	int number;
	do
	{
		std::cout << message;
		std::cin >> number;

	} while (number <= 0);

	return number;

}

// a bad ass comblex way

int ExtractDigits(int Num, int Digits[10])
{
	int Reminder = 0, ArrCounter = 0;

	while (Num > 0)
	{
		Reminder = Num % 10;
		Num /= 10;
		bool isDuplicate = false;

		for (int i = 0; i <= ArrCounter; i++)
		{
			if (Digits[i] == Reminder)
			{
				isDuplicate = true;
				break;
			}
			
		}

		if (!isDuplicate)
		{
			Digits[ArrCounter] = Reminder;
			ArrCounter++;
		}
	}
	
	return ArrCounter;
}

int DigitFrequency(int Num, int DigitToCount)
{
	int Reminder = 0, FreqCounter = 0;


	while (Num > 0)
	{
		Reminder = Num % 10;
		Num /= 10;

		if (Reminder == DigitToCount)
		{
			FreqCounter++;
		}
	}
	return FreqCounter;
}

void PrintResults(int Num, int Digits[10], int ArrCounter) {

	for (int i = 0; i <= ArrCounter; i++)
	{
		std::cout << std::endl 
			<< "Digit " 
				<< Digits[i] 
					<< " appears " 
						<< DigitFrequency(Num, Digits[i]) 
							<< " times in " 
								<< Num 
									<< std::endl;
	}

}

// a human way

//void PrintAllDigitsFrequency(int Num) {
//
//	std::cout << std::endl;
//
//	for (int i = 0; i < 10; i++) 
//	{
//
//		short DigitFrequencyV = 0;
//		DigitFrequencyV = DigitFrequency(Num, i);
//
//		if (DigitFrequencyV > 0)
//		{
//			std::cout << i << "Appers to be repeated [" << DigitFrequencyV << "] inside " << Num << std::endl;
//		}
//	}
//
//}


int main()
{
	int Num = ReadPositiveNumber("Enter a Number to count the frequency of each digit in it: ");
	int Digits[10] = { 0,0,0,0,0,0,0,0,0,0 };
	int Arrcounter = ExtractDigits(Num, Digits);

	PrintResults(Num, Digits, Arrcounter);
 
}

 

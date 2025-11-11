#include <iostream>
#include <cstdio>
#include <ctime>
using namespace std;

int main()
{
	srand((unsigned int)time(NULL));

	int input = 0;
	int number = 0;
	int answer = rand() % 99 + 1;

	while (true)
	{
		cout << "1`99‚Ì’l‚ğ“ü—Í‚µ‚Ä‚­‚¾‚³‚¢" << endl;
		cin >> input;

		if (input < 1 || input > 99)
		{
			cout << "–³Œø‚È’l‚Å‚·" << endl;
			continue;
		}

		number++;

		if (input == answer)
		{
			cout << "³‰ğI ‚ ‚È‚½‚Í" << number << "‰ñ‚Å“–‚Ä‚Ü‚µ‚½" << endl;
			break;
		}
		else if (input < answer)
		{
			cout << "‚»‚ê‚æ‚è‘å‚«‚È”‚Å‚·" << endl;
		}
		else
		{
			cout << "‚»‚ê‚æ‚è¬‚³‚È”‚Å‚·" << endl;
		}
	}
}
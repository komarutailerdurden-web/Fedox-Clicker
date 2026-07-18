// programm Fedox Clicker
// Show work with break and continue
#include <iostream>

using namespace std;

int main()
{
	int count = 0;
	while (true)
	{
		count += 1;

		// end work, if count > 10
		if (count > 10)
		{
			break;
		}

		// skip number 5
		if (count == 5)
		{
			continue;
		}

		cout << count << endl;
	}
	return 0;
}
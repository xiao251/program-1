#include <iostream>
using namespace std;
int main()
{
	int i;
	cout << "请依次输入小猪a，b，c的重量" << endl;
	int weg[3];const char* on[3];
	for ( i = 0; i < 3; i++)
	{
		cin >> weg[i];
	}
	if (weg[0]>weg[1]&&weg[0>weg[2]])
	{
		on[0] = "a";
			if (weg[1]>weg[2])
			{
				on[1] = "b";
				on[2] = "c";
			}
			else
			{
				on[1] = "c";
				on[2] = "b";
			}
	}
	if (weg[1]>weg[0]&&weg[1]>weg[2])
	{
		on[0] = "b";
		if (weg[0>weg[2]])
		{
			on[1] = "a";
			on[2] = "c";
		}
		else
		{
			on[1] = "c";
			on[2] = "a";
		}

	}
	if (weg[2] > weg[1] && weg[2] > weg[0]) {
		on[0] = "c";
		if (weg[1]>weg[0])
		{
			on[1] = "b";
			on[2] = "a";
		}
		else
		{
			on[1] = "a";
			on[2] = "b";

		}
	}
	cout << "重量由高到低排名为：" << endl;
	for ( i = 0; i < 3; i++)
	{
		cout << on[i]<<endl;
	}
	system("pause");

	return 0;

  
}
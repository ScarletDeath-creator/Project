#include <iostream>
using namespace std;

class Point
{
private: // реализация
	int x; // поле обьекта
	int y; // поле обьекта
	char s; // поле обьекта
public: // интерфейс обьекта
	void Print()
	{
		cout << "x: " << x << "\tY" << y << endl;
	}
	void Init(char t, int a, int b)
	{
		s = t;
		x = a;
		y = b;
	}
};

int main()
{

}

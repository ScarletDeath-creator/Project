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
		cout << s << "x: " << x << "\tY" << y << endl;
	}
	void Init(char t, int _x, int _y)
	{
		s = t;
		x = _x;
		y = _y;
	}
};

void Sum(Point b)
{
	cout << "X: " << x + b.x << "\tY: " << y + b.y << endl;
}

int main()
{
	Point a, b;

	a.Init('A', 10, - 20);
	a.Print();

	b.Init('B', 5, 16);
	b.Print();

	a.Sum(b);
}

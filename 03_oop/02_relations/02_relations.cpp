#include <iostream>

// Композиция (является частью, является владельцем)
// 1. Часть (член класса, поле) является неотъемлемой частью целого (с точки зрения логики приложения)
// 2. Часть (член класса, поле) в процессе своей жизни может принадлежать только одному объекту целого
// 3. Целое УПРАВЛЯЕТ жизнью части
// 4. Часть (член класса, поле) ПОНЯТИЯ НЕ ИМЕЕТ о существовании целого

// Классическая композиция
//class Point
//{
//private:
//	int x;
//	int y;
//
//public:
//	Point(int x = 0, int y = 0):
//		x{x},
//		y{y}
//	{ }
//
//	void set(int x = 0, int y = 0)
//	{
//		this->x = x;
//		this->y = y;
//	}
//
//	void render()
//	{
//		std::cout << '(' << this->x << ';' << this->y << ')';
//	}
//};
//
//class Unit
//{
//private:
//	int id;
//	std::string title;
//	Point position;
//
//public:
//	Unit(int id, const std::string& title, int x, int y):
//		id{ id },
//		title{ title },
//		position{ x, y }
//	{ }
//
//	void show()
//	{
//		std::cout << "id: " << this->id << " title: " << this->title << '\n';
//		this->position.render();
//		std::cout << "\n\n";
//	}
//};
//
//int main()
//{
//	Unit a{ 101, "archer", 10, 15 };
//	a.show();
//}


// Неклассическая композиция

//class Point
//{
//private:
//	int x;
//	int y;
//
//public:
//	Point(int x = 0, int y = 0) :
//		x{ x },
//		y{ y }
//	{
//	}
//
//	void set(int x = 0, int y = 0)
//	{
//		this->x = x;
//		this->y = y;
//	}
//
//	void render()
//	{
//		std::cout << '(' << this->x << ';' << this->y << ')';
//	}
//};
//
//class Unit
//{
//private:
//	int id;
//	std::string title;
//	Point* position;
//
//public:
//	Unit(int id, const std::string& title, int x, int y) :
//		id{ id },
//		title{ title },
//		position{ new Point{x, y} }
//	{
//	}
//
//	void show()
//	{
//		std::cout << "id: " << this->id << " title: " << this->title << '\n';
//		this->position->render();
//		std::cout << "\n\n";
//	}
//
//	~Unit()
//	{
//		if (this->position != nullptr)
//			delete this->position;
//	}
//};
//
//int main()
//{
//	Unit a{ 101, "archer", 10, 15 };
//	a.show();
//}





// Агрегация (имеет)
// 1. Часть (член класса, поле) является неотъемлемой частью целого (с точки зрения логики приложения)
// ~ 2. Часть (член класса, поле) в процессе своей жизни может принадлежать нескольким объектам целого
// ~ 3. Целое НЕ УПРАВЛЯЕТ жизнью части
// 4. Часть (член класса, поле) ПОНЯТИЯ НЕ ИМЕЕТ о существовании целого (можно нарушать при необходимости)


class Engine
{
private:
	int power;

public:
	Engine(int power):
		power{power}
	{ }

	void render()
	{
		std::cout << "power = " << this->power;
	}
};

class Car
{
private:
	std::string title;
	Engine* engine;

public:
	Car(const std::string& title):
		title{ title },
		engine{ nullptr }
	{ }

	void setEngine(Engine* engine)
	{
		this->engine = engine;
	}

	void popEngine()
	{
		this->engine = nullptr;
	}

	void move()
	{
		if (this->engine != nullptr)
		{
			std::cout << "broom-broom: ";
			this->engine->render();
			std::cout << "\n\n";
		}
		else
		{
			std::cout << "ERROR: no engine...\n";
		}
	}
};

int main()
{
	Car car{ "bmw" };
	// car.move();			// ERROR

	Engine a{ 500 };
	Engine b{ 700 };

	car.setEngine(&a);
	car.move();

	car.setEngine(&b);
	car.move();



}






#include <iostream>


//void renderUser(short id, int age, double salary)
//{
//    std::cout << id << ' ' << age << ' ' << salary << '\n';
//}
//
//int main()
//{
//    short id{ 101 };
//    int age{ 25 };
//    double salary{ 3000 };
//
//    renderUser(id, age, salary);
//}


//void renderUser(short* ids, int* ages, double* salaries, int index)
//{
//    std::cout << ids[index] << ages[index] << salaries[index] << '\n';
//}
//
//int main()
//{
//    short* ids = new short[5] {101, 102, 103, 104, 105};
//    int* ages = new int[5] {25, 23, 21, 32, 20};
//    double* salaries = new double[5] {3000, 3500, 3200, 1500, 1500};
//
//    renderUser(ids, ages, salaries, 2);
//}



//struct User
//{
//	short id;
//	int age;
//	double salary;
//};
//
//void renderUser(User user)
//{
//	std::cout << user.id << ' ' << user.age << ' ' << user.salary << '\n';
//}
//
//int main()
//{
//	/*int a;
//	a = 34;
//	std::cout << a << '\n';
//
//	User b;
//	b = { 101, 23, 3000 };
//	std::cout << b.id << '\n';
//	std::cout << b.age << '\n';*/
//
//
//	int a{ 34 };
//	User b{ 101, 23, 3000 };
//}



//struct User
//{
//	short id = 1;
//	int age;
//	double salary;
//};
//
//int main()
//{
//	/*User a{};
//	User b{};
//
//	std::cout << a.id << '\n';
//	std::cout << b.id << '\n';*/
//
//
//	/*int* ptrInt = new int{ 12 };
//	User* ptr = new User{ 102, 31, 4000 };*/
//
//
//	int* arrInt = new int[3] {2, 5, 7};
//	User* arrUser = new User[3]{ {101, 23, 1000}, {102, 34, 2000}, {103, 28, 3000} };
//}



//struct Point
//{
//	int x;
//	int y;
//};
//
//struct Unit
//{
//	int id;
//	int hp;
//	Point position;
//};
//
//void renderUnit(const Unit* a)
//{
//	std::cout << "id: " << a->id << " hp: " << a->hp << '\n';
//	std::cout << "position: " << '(' << a->position.x << ';' << a->position.y << ")\n";
//}
//
//int main()
//{
//	Unit a{ 101, 100,{ 12, 45 } };
//
//	/*std::cout << "id: " << a.id << " hp: " << a.hp << '\n';
//	std::cout << "position: " << '(' << a.position.x << ';' << a.position.y << ")\n";*/
//
//	renderUnit(&a);
//
//	return 0;
//}




//struct Point
//{
//	int x;
//	int y;
//};
//
//struct Unit
//{
//	int id;
//	int hp;
//	Point position;
//};
//
//void render(const Unit* u)
//{
//	std::cout << "id: " << u->id << " hp: " << u->hp << '\n';
//	std::cout << "position: " << '(' << u->position.x << ';' << u->position.y << ")\n";
//}
//
//void move(Unit* u, int diff)
//{
//	u->position.x += diff;
//	u->position.y += diff;
//}
//
//int main()
//{
//	Unit* unit = new Unit{ 101, 100,{ 0, 0 } };
//	render(unit);
//	move(unit, 12);
//	render(unit);
//}




// ================== class ================

//class Point
//{
//public:
//	int x;
//	int y;
//};
//
//class Unit
//{
//public:
//	int id;
//	int hp;
//	Point position;
//
//	void render()		// void render (Unit* const this)
//	{
//		std::cout << "id: " << this->id << " hp: " << this->hp << '\n';
//		std::cout << "position: " << '(' << this->position.x << ';' << this->position.y << ")\n";
//	}
//
//	void move(int diff)			// void move (Unit* const this, int diff)
//	{
//		this->position.x += diff;
//		this->position.y += diff;
//	}
//};
//
//
//
//int main()
//{
//	//Unit* unit = new Unit{ 101, 100,{ 0, 0 } };
//	//unit->render();			// render(&unit)
//	//unit->move(12);			// move(&unit, 12)
//	//unit->render();
//
//	//// render(unit);  // ERROR
//
//
//	Unit unit{ 102, 80,{ 3, 4 } };
//	unit.move(5);
//	unit.render();
//}




//class Student
//{
//public:
//	int id;
//	std::string name;
//	int* grades;
//	int gradesCount;
//
//	// ctor (конструктор)
//	Student(int id, std::string name, int* grades, int gradesCount)
//	{
//		this->id = id < 0 ? 0 : id;
//		this->name = name;
//		this->grades = grades;
//		this->gradesCount = gradesCount;
//	}
//
//	void initialize(int id, std::string name, int* grades, int gradesCount)
//	{
//		this->id = id < 0 ? 0 : id;
//		this->name = name;
//		this->grades = grades;
//		this->gradesCount = gradesCount;
//	}
//};
//
//int main()
//{
//	/*Student a{ 101, "Vasia", new int[3] {10, 10, 12}, 3 };
//	Student b{ 102, "Petya", new int[3] {8, 9, 12}, 3 };
//
//	Student c;
//	c.initialize(103, "Kolya", new int[3] {10, 9, 12}, 3);*/
//
//
//	Student b{ 102, "Petya", new int[3] {8, 9, 12}, 3 };
//	Student c{ 102, "Petya", new int[3] {8, 9, 12}, 3 };
//
//
//	return 0;
//}





//class Point
//{
//public:
//	int x;
//	int y;
//
//	void test()
//	{
//		std::cout << this << '\n';
//	}
//};
//
//int main()
//{
//	Point a{ 2, 3 };
//	std::cout << &a << '\n';
//	a.test();
//
//
//	return 0;
//}




//class Matrix
//{
//public:
//	int size;
//	int** arr;
//
//	Matrix(int size = 10)
//	{
//		this->size = size;
//
//		this->arr = new int* [this->size];
//		for (int i{}; i < this->size; ++i)
//			this->arr[i] = new int[this->size];
//	}
//
//	void render()
//	{
//		for (int i{}; i < this->size; ++i)
//		{
//			for (int j{}; j < this->size; ++j)
//			{
//				std::cout << this->arr[i][j] << ' ';
//			}
//			std::cout << '\n';
//		}
//	}
//
//
//};
//
//int main()
//{
//	Matrix a{ 5 };
//	Matrix b{ 17 };
//
//	a.render();
//	b.render();
//
//	return 0;
//}








//class Box
//{
//public:
//	int count;
//	int* arr;
//
//	Box(int count)
//	{
//		this->count = count;
//		this->arr = new int[this->count] {};
//	}
//
//	void renderCount()			// void renderCOunt(Box* const this)
//	{
//		std::cout << "Count = " << this->count << '\n';
//	}
//
//	~Box()
//	{
//		if (this->arr != nullptr)
//			delete[] this->arr;
//	}
//};
//
//void execute()
//{
//	Box a{ 5 };
//	Box b{ 10 };
//
//	a.renderCount();
//	b.renderCount();
//}
//
//int main()
//{
//	execute();
//
//	return 0;
//}









//class Box
//{
//public:
//	int count;
//	int* arr;
//
//	Box(int count):
//		count{ count },
//		arr { new int[count]{} }
//	{
//	}
//
//	void renderCount()			// void renderCOunt(Box* const this)
//	{
//		std::cout << "Count = " << this->count << '\n';
//	}
//
//	~Box()
//	{
//		if (this->arr != nullptr)
//			delete[] this->arr;
//	}
//};
//
//int main()
//{
//	Box a{ 10 };
//
//}







// Модификаторы доступа

class Point
{
	int x;
	int y;
};

class Unit
{
private:
	std::string name;
	Point position;
	int hp;

	Point calculate(int degree, int length)
	{

	}

	//Unit()
	//{

	//}
public:
	void move(int degree, int length)
	{
		this->position = this->calculate(degree, length);
	}
	int getHp()
	{
		return this->hp;
	}
	void setHp(int hp)
	{
		this->hp = hp < 0 ? 0 : hp;
	}
};

int main()
{
	Unit a;
	a.move(45, 10);
	std::cout << a.getHp();
	a.setHp(100);
}








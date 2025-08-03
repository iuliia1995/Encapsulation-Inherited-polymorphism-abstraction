#include <iostream>
using namespace std;

//Инкапсуляция ООП (при регестрации можно использовать)

//class Percon
//{
//private:
//    string name;
//    int age;
//    string gender;
//    int YearOfBorn;
//    string Country;
//
//public:
//    void setName(string newName)
//    {
//        name = newName;
//    }
//    void setAge(int newAge)
//    {
//        age = newAge;
//    }
//    void setGender(string newGender)
//    {
//        gender = newGender;
//    }
//    void setYearOfBorn(int newYearOfBorn)
//    {
//        YearOfBorn = newYearOfBorn;
//    }
//    void setCountry(string newCountry)
//    {
//        Country = newCountry;
//    }
//
//    string getName()
//    {
//        return name;
//    }
//    int getAge()
//    {
//        return age;
//    }
//    string getGender()
//    {
//        return gender;
//    }
//    int getYearOfBorn()
//    {
//        return YearOfBorn;
//    }
//    string getCountry()
//    {
//        return Country;
//    }
//
//};
//
//int main()
//{
//    setlocale(0, "");
//    Percon p1;
//    p1.setName("iuliia");
//    p1.setAge(29);
//    p1.setGender("Женщина");
//    p1.setYearOfBorn(1995);
//    p1.setCountry("Ru");
//
//
//    cout << "Сущность 1 имя: " << p1.getName() << endl << "Сущность 1 возраст: " << p1.getAge() << endl;
//    cout << "Сущность 1 гендер: " << p1.getGender() << endl << "Сущность 1 Год: " << p1.getYearOfBorn() << endl << "Сущность 1 регион: " << p1.getCountry() << endl;;
//
//    return 0;
//}

//---------------------------------------------------------------------------------------------------------------------

// Наследование

//class Animal
//{
//public:
//	void speak()
//	{
//		cout << "Животное говорит ";
//	}
//};
//
//class Cat : public Animal
//{
//public:
//	void meow()
//	{
//		cout << "Мяу-мяу";
//	}
//};
//
//int main()
//{
//	setlocale(0, "");
//	Cat c1;
//	c1.speak();
//	c1.meow();
//
//	return 0;
//}

//----------------------------------------------------------------------------------------------------------------------

// Полиморфизм

//class Animal
//{
//public:
//	virtual void speek()
//	{
//		cout << "Метод speek из класса Animal " << endl;
//	}
//};
//
//class Dog : public Animal
//{
//public:
//	void speek() override
//	{
//		cout << "Переопредделенный метод speek у класса Dog " << endl;
//	}
//};
//
//class Cat : public Animal
//{
//public:
//	void speek() override
//	{
//		cout << "Переопределенный метод speek у класса Cat" << endl;
//	}
//};
//
//void playSound(Animal* animal)
//{
//	animal->speek();
//}
//
//int main()
//{
//	setlocale(0, "");
//	Dog myDog;
//	Cat myCat;
//
//	playSound(&myDog);
//	playSound(&myCat);
//
//	return 0;
//}

//-------------------------------------------------------------------------------------------------------------------------

// Абстракции

//class Shape
//{
//public:
//	virtual void draw() = 0;
//};
//
//class Circle : public Shape
//{
//public:
//	void draw() override
//	{
//		cout << "Рисуем круг " << endl;
//	}
//};
//
//class Square : public Shape
//{
//public:
//	void draw() override
//
//	{
//		cout << "Рисуем квадрат " << endl;
//	} 
//};
//
//int main()
//{
//	setlocale(0, "");
//	Shape* s1 = new Circle();
//	Shape* s2 = new Square();
//
//	s1->draw();
//	s2->draw();
//
//	delete s1;
//	delete s2;
//
//	return 0;
//
//}

//----------------------------------------------------------------------------------------------------------------------

// Инкапсуляция "Банкомат"
// 1) пополнить баланс
// 2) снять баланс
// 3) посмоотреть баланс


class Bancomat
{
private:
	double balance;

public:
	Bancomat() : balance(0.0) {}

	void setBalance(double amount) // пополние баланса
	{
		if (amount > 0)
		{
			balance += amount;
			cout << "Успешно пополнено! " << amount << " руб." << endl;
		}
		else
		{
			cout << "Некорректная сумма для получения " << endl;
		}
	}

	void setBalanceTake(double amount) // снятие денег
	{
		if (amount > 0)
		{
			if (amount <= balance)
			{
				balance -= amount;
				cout << "Снято " << amount << " руб";
			}
		}
		else
		{
			cout << "Недостаточно средств " << endl;
		}
	}

	void setBalanceViz() const
	{
		cout << "Ваш баланс составляеет: " << balance << " рублей!" << endl;
	}
};

int main()
{
	setlocale(0, "");
	Bancomat a;

	int choice;

	while (true)
	{
		cout << "Меню" << endl;
		cout << "1 пополннить" << endl;
		cout << "2 снять" << endl;
		cout << "3 посмотреть баланс" << endl;
		cout << "4 выход" << endl;
		cout << "выберете действие от 1 - 4" << endl;
		break;
	}

	cin >> choice;

	double amount;

	switch (choice)
	{
	case 1:
		cout << "Введите сумму для пополлнения " << endl;
		cin >> amount;
		a.setBalance(amount);
		break;
	case 2:
		cout << "Введите сумму для снятия " << endl; 
		cin >> amount;
		a.setBalanceTake(amount);
		break;
	case 3:
		a.setBalanceViz();
		break;
	case 4:
		cout << "Выход из программы.";
		return 0;
	default:
		break;
	}

	return 0;
}
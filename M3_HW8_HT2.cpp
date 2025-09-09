#include <iostream>
#include "Windows.h"


class Fraction
{
private:
	int numerator_;
	int denominator_;

public:
	Fraction(int numerator, int denominator)
	{
		numerator_ = numerator;
		denominator_ = denominator;
	}

	Fraction operator + (Fraction other)
	{ 
		return Fraction((numerator_ * other.denominator_) + (other.numerator_ * denominator_), denominator_ * other.denominator_);
	}

	Fraction operator - (Fraction other)
	{
		return Fraction((numerator_ * other.denominator_) - (other.numerator_ * denominator_), denominator_ * other.denominator_);
	}

	Fraction operator * (Fraction other)
	{
		int num=0, den=0;

		if (numerator_ == other.denominator_) { num = other.numerator_;  den = denominator_ ; }
		else {
			if (denominator_ == other.numerator_) {
			num = numerator_;  den = other.denominator_;}
			else { num = numerator_ * other.numerator_;  den = denominator_ * other.denominator_; }
		}
		return Fraction( num, den);
	}
	
	Fraction operator / (Fraction other)
	{
		int num = 0, den = 0;

		if (numerator_ == other.numerator_) { num = other.denominator_; den = denominator_; }
		else {
			if (denominator_ == other.denominator_) { num = numerator_; den = other.numerator_	; }
			else { num = numerator_ * other.denominator_;  den = denominator_ * other.numerator_; }
		}
		return Fraction(num, den);
	}


	void print() 
	{
		std::cout << numerator_ << "/" << denominator_ << std::endl;
	}
};

int main()
{
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);

	int num1, den1, num2, den2;

	std::cout << "Введите числитель дроби 1: ";
	std::cin >> num1;
	std::cout << "Введите знаменатель дроби 1: ";
	std::cin >> den1;
	std::cout << "Введите числитель дроби 2: ";
	std::cin >> num2;
	std::cout << "Введите знаменатель дроби 2: ";
	std::cin >> den2;

	Fraction f1(num1, den1);
	Fraction f2(num2, den2);

	std::cout << "Значение дроби 1 = ";
	f1.print();

	std::cout << "Значение дроби 2 = ";
	f2.print();

	Fraction sum = f1 + f2;
	std::cout << num1 << "/" << den1 << " + " << num2 << "/" << den2 << " = ";
	sum.print();

	Fraction sub = f1 - f2;
	std::cout << num1 << "/" << den1 << " - " << num2 << "/" << den2 << " = ";
	sub.print();
	
	Fraction mult = f1 * f2;
	std::cout << num1 << "/" << den1 << " * " << num2 << "/" << den2 << " = ";
	mult.print();
	
	Fraction div = f1 / f2;
	std::cout << num1 << "/" << den1 << " / " << num2 << "/" << den2 << " = ";
	div.print();



	return 0;
}

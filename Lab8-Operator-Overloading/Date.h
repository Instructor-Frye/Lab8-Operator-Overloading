#pragma once

class Date
{
private:
	int month;
	int day;
	int year;

public:
	Date();
	Date(int newMonth, int newDay, int newYear);
	void setMonth(int newMonth);
	void setDay(int newDay);
	void setYear(int newYear);
	int getMonth();
	int getDay();
	int getYear();
	bool isLeapYear();
	bool operator==(Date rightSide);
	bool operator!=(Date rightSide);
	bool operator>(Date rightSide);
	Date operator+(int incrementValue);
	Date operator-(int decrementValue);
	friend std::ostream& operator<<(std::ostream& outputStream, Date& outDate);
};

#include <iostream>
#include "date.h"

Date::Date()
{
	month = 1;
	day = 1;
	year = 1585;
}

Date::Date(int newMonth, int newDay, int newYear)
{
	setYear(newYear);
	setMonth(newMonth);
	setDay(newDay);
}

void Date::setMonth(int newMonth)
{
	if (newMonth >= 1 && newMonth <= 12)
	{
		month = newMonth;
	}
}

void Date::setDay(int newDay)
{
	if (isLeapYear())
	{
		if (newDay >= 1 && newDay <= 29)
		{
			day = newDay;
		}
	}
	else
	{
		if (newDay >= 1 && newDay <= 28)
		{
			day = newDay;
		}
	}
}

void Date::setYear(int newYear)
{
	if (newYear > 1584)  // Year Calendar was adjusted.
	{
		year = newYear;
	}
}

int Date::getMonth()
{
	return month;
}

int Date::getDay()
{
	return day;
}

int Date::getYear()
{
	return year;
}

bool Date::isLeapYear()
{
	if (year % 400 == 0)
	{
		return false;
	}
	else if (year % 100 == 0)
	{
		return true;
	}
	else if (year % 4 == 0)
	{
		return true;
	}
	else
	{
		return false;
	}
}

bool Date::operator==(Date rightSide)
{
	if (month == rightSide.getMonth() &&
		day == rightSide.getDay() &&
		year == rightSide.getYear())
	{
		return true;
	}
	else
	{
		return false;
	}
}

bool Date::operator!=(Date rightSide)
{
	return !(*this == rightSide);
}

bool Date::operator>(Date rightSide)
{
	if (year >= rightSide.getYear())
	{
		if (month >= rightSide.getMonth())
		{
			if (day > rightSide.getDay())
			{
				return true;
			}
		}
	}

	return false;
}


std::ostream& operator<<(std::ostream& outputStream, Date& outDate)
{
	outputStream << outDate.month << "/" << outDate.day
		<< "/" << outDate.year;

	return outputStream;
}


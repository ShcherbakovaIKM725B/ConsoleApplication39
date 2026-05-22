using namespace std;
#include "windows.h"
#include <iostream>

struct Date
	{
	int day;
	int month;
	int year;
};
class Student 
{
private:
	string Surname;
	string Name;
	string Patronymic;
	Date BirthDay;
	string Address;
	string PhoneNumber;
	string Faculty;
	int Course;
public:
	void SetSurname(string surname)
	{
		Surname = surname;
	}
	void SetName(string name)
	{
		Name = name;
	}
	void SetPatronymic(string patronymic)
	{
		Patronymic = patronymic;
	}
	void SetBirthDay(Date birthDay)
	{
		BirthDay = birthDay;
	}
	void SetAddress(string address)
	{
		Address = address;
	}
	void SetPhoneNumber(string phoneNumber)
	{
		PhoneNumber = phoneNumber;
	}
	void SetFaculty(string faculty)
	{
		Faculty = faculty;
	}
	void SetCourse(int course)
	{
		Course = course;
	}
	string GetSurname()
	{
		return Surname;
	}
	string GetName()
	{
		return Name;
	}
	string GetPatronymic()
	{
		return Patronymic;
	}
	Date GetBirthDay()
	{
		return BirthDay;
	}
	string GetAddress()
	{
		return Address;
	}
	string GetPhoneNumber()
	{
		return PhoneNumber;
	}
	string GetFaculty()
	{
		return Faculty;
	}
	int GetCourse()
	{
		return Course;
	}
	void ShowInfo()
	{
			cout << Surname<< " " << Name << " " << Patronymic << endl;
	}
};

int main()
{
	SetConsoleCP(1251);
	SetConsoleOutputCP(1251);
	int count;
	cout << "¬вед≥ть к≥льк≥сть студент≥в: : ";
	cin >> count;
	Student* students = new Student[count];
	string surname, name, patronymic, address, phoneNumber, faculty;
	int course;
	Date birthDay;
	int n;
	for (int i = 0; i < count; i++)
	{
		cout << "¬вед≥ть пр≥звище: ";
		cin >> surname;
		students[i].SetSurname(surname);
		cout << "¬вед≥ть ≥м'€: ";
		cin >> name;
		students[i].SetName(name);
		cout << "¬вед≥ть ѕо батьков≥: ";
		cin >> patronymic;
		students[i].SetPatronymic(patronymic);
		cout << "¬вед≥ть день народженн€: ";
		cin >> birthDay.day >> birthDay.month >> birthDay.year;
		students[i].SetBirthDay(birthDay);
		cout << "¬вед≥ть адресу: ";
		cin >> address;
		students[i].SetAddress(address);
		cout << "¬вед≥ть номер телефону: ";
		cin >> phoneNumber;
		students[i].SetPhoneNumber(phoneNumber);
		cout << "Enter faculty: ";
		cin >> faculty;
		students[i].SetFaculty(faculty);
		cout << "Enter course: ";
		cin >> course;
		students[i].SetCourse(course);
	}
	cout << "1. —писок студент≥в заданого факультету." << endl;
	cout << "2. —писок студент≥в дл€ кожного факультету та курсу." << endl;
	cout << "3. —писок студент≥в, €к≥ народилис€ п≥сл€ заданого року." << endl;
	cout << "¬вед≥ть потр≥бний вар≥ант: ";
	cin >> n;
	string searchFaculty;
	int searchCourse;
	Date searchDate;
	switch (n) {
	case 1:
	{
		cout << "¬вед≥ть назву факультету: ";
		cin >> searchFaculty;
		for (int i = 0; i < count; i++)
		{
			if (students[i].GetFaculty() == searchFaculty)
			{
				students[i].ShowInfo();
			}
		}
		break;
	}
	case 2:
	{
		cout << "¬вед≥ть назву факультету: " << endl;
		cin >> searchFaculty;
		cout << "¬вед≥ть курс: " << endl;
		cin >> searchCourse;
		for (int i = 0; i < count; i++)
		{
			if (students[i].GetFaculty() == searchFaculty && students[i].GetCourse() == searchCourse)
			{
				students[i].ShowInfo();
			}
		}
		break;
	}
	case 3:
	{
		cout << "¬вед≥ть р≥к: " << endl;
		cin >> searchDate.year;
		for (int i = 0; i < count; i++)
		{
			if (students[i].GetBirthDay().year > searchDate.year)
			{
				students[i].ShowInfo();
			}
		}
		break;
	}
	}
delete[] students;
}


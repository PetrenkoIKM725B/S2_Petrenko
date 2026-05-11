#include <iostream>
#include <string>

/*
Створіть клас "Студент", який містить наступні атрибути: ім'я, вік,
середній бал. Реалізуйте методи для встановлення та отримання значень
кожного атрибута, а також метод для виведення інформації про студента.
*/

using namespace std;

class student
{
private:

    string _Name;
    short _Year;
    double _averegeScore;
    bool _number;

public:

    void studentSetAll(string Name, short Year, double averegeScore, bool number) {

        _Name = Name;
        _Year = Year;
        _averegeScore = averegeScore;
        _number = number;
    }

    string get_Name()
    {
        return _Name;
    }
    short get_Year()
    {
        return _Year;
    }
    double get_averegeScore()
    {
        return _averegeScore;
    }
    bool get_number()
    {
        return _number;
    }
};

void fillArrayStudent(student array_student[], char rows) {


    string Name;
    short Year;
    double averegeScore;
    bool number;
    
    string n;
    short count = 1;

    do {
        cout << "Please enter the student number you want to add ot change, max number 30" << endl;
        cin >> count;

        cout << "Please enter the student's name: " << endl;
        cin >> Name;

        cout << "Please enter the student's year:" << endl;
        cin >> Year;
        
        cout << "Please enter the student's averege core:" << endl;
        cin >> averegeScore;

        number = true;

        array_student[count].studentSetAll(Name, Year, averegeScore, number);

        cout << " Press T + Enter and the number of the student you want to change, or F + Enter to display the full list of students: " << endl;
        cin >> n;
        
    } while (n == "T" || n == "t");
};

int main()
{
    
    const char rows = 100;

    student array_student[rows];

    fillArrayStudent(array_student, rows);

    cout << " -- All list students -- " << endl;
    for (int i = 0; i < rows; i++)
    {
        if (array_student[i].get_number() == true)
        {
            cout << "Number students: " << i << endl
                << "# Name: " << array_student[i].get_Name() << endl
                << "# Yers: " << array_student[i].get_Year() << endl
                << "# Averege Score: " << array_student[i].get_averegeScore() << endl;

        }
    }
}

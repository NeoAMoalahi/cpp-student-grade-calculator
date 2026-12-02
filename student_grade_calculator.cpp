#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

int main() {
    string student_name;
    int mark_1 , mark_2 , mark_3 ;
    double ave_mark;
    int sum_marks;
    double ave_percent;

    cout << "Enter student name : " ;
    getline(cin, student_name) ;

    cout << "Enter first test mark (of 100 marks) : " ;
    cin >> mark_1;
    if (mark_1 > 100 || mark_1 < 0){
        cout << "Enter correct marks under 100" ;
        return 1 ;
    }

    cout << "Enter second test mark (of 100 marks) : " ;
    cin >> mark_2;
    if (mark_2 > 100 || mark_2 < 0){
        cout << "Enter correct marks under 100" ;
        return 1 ;
    }

    cout << "Enter third test mark : (of 100 marks) " ;
    cin >> mark_3 ;
    if (mark_3 > 100 || mark_3 < 0){
        cout << "Enter correct marks under 100" ;
        return 1;
    }

    sum_marks = mark_1 + mark_2 + mark_3 ;

    ave_mark = sum_marks / 3.00 ;

    ave_percent =  ( sum_marks / 300.00 ) * 100.00 ;

    cout << ">=============================================================<" << endl;

    cout << "\nName of student is : " << student_name << endl ;
    cout << ">=============================================================<" << endl;
    cout << "First test mark : " << mark_1 << "/ 100" << endl ;
    cout << "Second test mark : " << mark_2 << "/ 100" << endl ;
    cout << "Third test mark : " << mark_3 << "/ 100" << endl ;
    cout << ">=============================================================<" << endl;
    cout << "Total mark is : " << sum_marks << "/ 300" << endl ;
    cout << "Test average mark : " << fixed << setprecision(2) << ave_mark << endl ;
    cout << "Average percentage : " << fixed << setprecision(2) << ave_percent << "%" << endl ;
    cout << ">=============================================================<" << endl;

    if (ave_percent >= 90 && ave_percent <= 100) {
        cout << "Grade : A+" ;
    }

    else if (ave_percent >= 80 && ave_percent <= 89 ) {
        cout << "Grade : A " ;
    }

    else if (ave_percent >= 70 && ave_percent <= 79 ) {
        cout << "Grade : B " ;
    }

    else if (ave_percent >= 60 && ave_percent <= 69 ) {
        cout << "Grade : C " ;
    }

    else if (ave_percent >= 50 && ave_percent <= 59 ) {
        cout << "Grade : D " ;
    }

    else if (ave_percent >= 40 && ave_percent <= 49 ) {
        cout << "Grade : E " ;
    }

    else if (ave_percent < 40 && ave_percent >= 0) {
        cout << "Grade : FAIL" ;
    }

    return 0 ;

}
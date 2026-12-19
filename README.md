# principal
CPP final

This project puts you as the principal of a school. 
You will need to enter the grades of up to 5 students per year for their English, Math, & Science classes.
If a student fails 2 or more classes, they will be expelled from the school.
If 2 or more students fail in a single year, you will be fired.

The gradeInitialization function lets you enter how many students there are in the grade. Up to 5 students can be entered per year.
It will resize the courseGrades, & names vectors to however many students you select.
It then calls studentNames, studentGrades, & retirementCheck in order.

The studentNames function lets you enter 1 name per line for however many students you selected.
If there are duplicate names, it will force you to edit the names of the students that are duplicated to be unique.

The studentGrades function lets you enter 3 grades for each student for each subject (English, Math, & Science).
If a student gets 2 or more failing grades (less than a 70), then they will fail and be expelled.

The retirementCheck function first checks how many students failed. If multiple students failed in a single year, you will be fired.
If 1 or less students failed, you will then be given a chance to retire. 
If you do, then the program will end.
If you choose to keep going, the program will restart with the next school year.

PROGRAM
#include <stdio.h> 
int main() 
{ 
int id, age, choice; 
char name[50], disease[50]; 
printf("===== HOSPITAL MANAGEMENT SYSTEM =====\n"); printf("----- MENU -----\n"); 
printf("1. Add Patient\n"); 
printf("2. Display Patient Details\n"); 
printf("Enter your choice: "); 
scanf("%d", &choice); 
switch(choice) 
{ 
case 1: 
printf("Enter Patient ID: "); 
scanf("%d", &id); 
printf("Enter Patient Name: "); 
scanf("%s", name); 
printf("Enter Age: "); 
scanf("%d", &age); 
printf("Enter Disease: "); 
scanf("%s", disease); 
printf("Patient Added Successfully!"); 
break; 
case 2: 
printf("Enter Patient ID: "); 
scanf("%d", &id); 
printf("Enter Patient Name: "); 
scanf("%s", name); 
printf("Enter Age: "); 
scanf("%d", &age); 
printf("Enter Disease: "); 
scanf("%s", disease); 
printf("\n----- PATIENT DETAILS -----\n"); 
printf("ID = %d\n", id); 
printf("Name = %s\n", name); 
printf("Age = %d\n", age); 
printf("Disease = %s\n", disease); 
break; 
default: 
printf("Invalid Choice"); 
} 
return 0; 
}

OUTPUT :
===== HOSPITAL MANAGEMENT SYSTEM ===== ----- MENU ----- 
1. Add Patient 
2. Display Patient Details 
Enter your choice: 2 
Enter Patient ID: 101 
Enter Patient Name: Arun 
Enter Age: 25 
Enter Disease: Fever 
----- PATIENT DETAILS ----- 
ID = 101 
Name = Arun 
Age = 25 
Disease = Fever


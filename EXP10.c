#include <stdio.h> 
#include <string.h> 
struct Patient { 
 char name[50]; 
 int age; 
 char disease[50]; 
}; 
struct Doctor { 
 char name[50]; 
 char specialization[50]; 
}; 
int main() { 
 struct Patient patients[100]; 
 struct Doctor doctors[100]; 
 int patientCount = 0, doctorCount = 0; 
 int choice, i; 
 do { 
 printf("\n===== HOSPITAL MANAGEMENT SYSTEM =====\n"); 
 printf("1. Add Patient\n"); 
 printf("2. View Patients\n"); 
 printf("3. Add Doctor\n"); 
 printf("4. View Doctors\n"); 
 printf("5. Exit\n"); 
 printf("Enter your choice: "); 
 scanf("%d", &choice); 
 getchar(); 
 switch (choice) { 
 case 1: 
 if (patientCount < 100) { 
 printf("Enter patient name: "); 
 fgets(patients[patientCount].name, 50, stdin);  patients[patientCount].name[ 
 strcspn(patients[patientCount].name, "\n")] = '\0'; 
 printf("Enter patient age: "); 
 scanf("%d", &patients[patientCount].age); 
 getchar(); 
 printf("Enter disease: "); 
 fgets(patients[patientCount].disease, 50, stdin);  patients[patientCount].disease[ 
 strcspn(patients[patientCount].disease, "\n")] = '\0'; 
 patientCount++; 
 printf("Patient details added successfully!\n");  } else { 
 printf("Patient record limit reached.\n"); 
 } 
 break; 
 case 2: 
 if (patientCount == 0) { 
 printf("No patient records found.\n"); 
 } else { 
 printf("\n--- Patient Details ---\n"); 
 for (i = 0; i < patientCount; i++) { 
 printf("Name: %s\n", patients[i].name);  printf("Age: %d\n", patients[i].age); 
 printf("Disease: %s\n", patients[i].disease);  printf("-------------------\n"); 
 } 
 } 
 break; 
 case 3: 
 if (doctorCount < 100) { 
 printf("Enter doctor name: "); 
 fgets(doctors[doctorCount].name, 50, stdin);  doctors[doctorCount].name[ 
 strcspn(doctors[doctorCount].name, "\n")] = '\0'; 
 printf("Enter specialization: "); 
 fgets(doctors[doctorCount].specialization, 50, stdin);  doctors[doctorCount].specialization[ 
 strcspn(doctors[doctorCount].specialization, "\n")] = '\0'; 
 doctorCount++; 
 printf("Doctor details added successfully!\n");  } else { 
 printf("Doctor record limit reached.\n"); 
 } 
 break; 
 case 4:
1 
 if (doctorCount == 0) { 
 printf("No doctor records found.\n");  } else { 
 printf("\n--- Doctor Details ---\n");  for (i = 0; i < doctorCount; i++) {  printf("Name: %s\n", doctors[i].name);  printf("Specialization: %s\n",  doctors[i].specialization);  printf("-------------------\n");  } 
 } 
 break; 
 case 5: 
 printf("Thank you!\n"); 
 break; 
 default: 
 printf("Invalid choice. Please try again.\n");  } 
 } while (choice != 5); 
 return 0; 
}
2 
===== HOSPITAL MANAGEMENT SYSTEM ===== 1. Add Patient 
2. View Patients 
3. Add Doctor 
4. View Doctors 
5. Exit 
Enter your choice: 1 
Enter patient name: Arun 
Enter patient age: 21 
Enter disease: Fever 
Patient details added successfully! 
===== HOSPITAL MANAGEMENT SYSTEM ===== 1. Add Patient 
2. View Patients 
3. Add Doctor 
4. View Doctors 
5. Exit 
Enter your choice: 2 
--- Patient Details --- 
Name: Arun 
Age: 21 
Disease: Fever 
------------------- 
===== HOSPITAL MANAGEMENT SYSTEM ===== 1. Add Patient 
2. View Patients 
3. Add Doctor 
4. View Doctors 
5. Exit 
Enter your choice: 3 
Enter doctor name: Dr. Kumar 
Enter specialization: General Medicine Doctor details added successfully! 
===== HOSPITAL MANAGEMENT SYSTEM ===== 1. Add Patient 
2. View Patients 
3. Add Doctor 
4. View Doctors 
5. Exit 
Enter your choice: 4 
--- Doctor Details --- 
Name: Dr. Kumar 
Specialization: General Medicine ------------------- 
===== HOSPITAL MANAGEMENT SYSTEM ===== 1. Add Patient 
2. View Patients 
3. Add Doctor 
4. View Doctors 
5. Exit 
Enter your choice: 5 
Thank you!
3 

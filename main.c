#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include <string.h>

void welcome();
void mainMenu();
void subMenu_1();
void subMenu_2();
void subMenu_3();
void goodBye();
void createAccount(char *userName, char *birthDay, char *email, char *passWord, char *phoneNumber);
void showUserProfile(char *userName, char *birthDay, char *email, char *passWord, char *phoneNumber);
void changeEmail(char *email);
void changePassword(char *passWord);
void saveFileProfile(char *userName, char *birthDay, char *email, char *passWord, char *phoneNumber);
void readFileProfile(char *userName, char *birthDay, char *email, char *passWord, char *phoneNumber);

typedef struct{
	short day;
	short month;
	short year;
}Date;

typedef struct{
	char developerID[10];
	char fullName[30];
	short birthYear;
	char programLanguage[20];
	long long monthSalary;
}Developer;

typedef struct{
	char projectID[10];
	char developerID[10];
	char projectName[100];
	short duration;
	Date startDate;
}Project;

int main(int argc, char *argv[]) {
	
	welcome(); 
	char userName[20], birthDay[11], email[50], passWord[20], phoneNumber[11];
	createAccount(userName, birthDay, email, passWord, phoneNumber);
	#ifdef _WIN64        // Delete all previous information on moniter
        system("cls");   // Use for Window
    #else
        system("clear"); // Use for Linux/MaxOS
    #endif
    
    short choosen0, choosen1, choosen2, choosen3;
    do{
    	#ifdef _WIN64        // Delete all previous information on moniter
        system("cls");   // Use for Window
    	#else
        system("clear"); // Use for Linux/MaxOS
    	#endif
    	mainMenu();
    	scanf("%hi", &choosen0);
    	if(choosen0 != 0 && choosen0 != 1 && choosen0 != 2 && choosen0 != 3){
    	   printf("\t## Option is not valid ##\n");
		}
    	switch(choosen0){
    		case 1:
				do{ 
					#ifdef _WIN64        // Delete all previous information on moniter
        			system("cls");   // Use for Window
    				#else
        			system("clear"); // Use for Linux/MaxOS
    				#endif
					subMenu_1();
					scanf("%hi", &choosen1);
					if(choosen1 != 0 && choosen1 != 1 && choosen1 != 2 && 
		   			   choosen1 != 3 && choosen1 != 4 && choosen1 != 5){
    	   			   printf("\t## Option is not valid ##\n");
					}
					switch(choosen1){
						case 1:
							#ifdef _WIN64        // Delete all previous information on moniter
        					system("cls");   // Use for Window
    						#else
        					system("clear"); // Use for Linux/MaxOS
    						#endif
							printf("...");
							break;
						case 2:
							#ifdef _WIN64        // Delete all previous information on moniter
        					system("cls");   // Use for Window
    						#else
        					system("clear"); // Use for Linux/MaxOS
    						#endif
							printf("...");
							break;
						case 3:
							#ifdef _WIN64        // Delete all previous information on moniter
        					system("cls");   // Use for Window
    						#else
        					system("clear"); // Use for Linux/MaxOS
    						#endif
							printf("...");
							break;
						case 4:
							#ifdef _WIN64        // Delete all previous information on moniter
        					system("cls");   // Use for Window
    						#else
        					system("clear"); // Use for Linux/MaxOS
    						#endif
							printf("...");
							break;
						case 5:
							#ifdef _WIN64        // Delete all previous information on moniter
        					system("cls");   // Use for Window
    						#else
        					system("clear"); // Use for Linux/MaxOS
    						#endif
							printf("...");
							break;
					}
				}while(choosen1 != 0);
    			break;
    		case 2:
				do{
					#ifdef _WIN64        // Delete all previous information on moniter
        			system("cls");   // Use for Window
    				#else
        			system("clear"); // Use for Linux/MaxOS
    				#endif
					subMenu_2();
					scanf("%hi", &choosen2);
					if(choosen2 != 0 && choosen2 != 1 && choosen2 != 2 && choosen2 != 3){
    	   			   printf("\t## Option is not valid ##\n");
					}
					switch(choosen2){
						case 1:
							#ifdef _WIN64        // Delete all previous information on moniter
        					system("cls");   // Use for Window
    						#else
        					system("clear"); // Use for Linux/MaxOS
    						#endif
							printf("...");
							break;
						case 2:
							#ifdef _WIN64        // Delete all previous information on moniter
        					system("cls");   // Use for Window
    						#else
        					system("clear"); // Use for Linux/MaxOS
    						#endif
							printf("...");
							break;
						case 3:
							#ifdef _WIN64        // Delete all previous information on moniter
        					system("cls");   // Use for Window
    						#else
        					system("clear"); // Use for Linux/MaxOS
    						#endif
							printf("...");
							break;	
					}
				}while(choosen2 != 0);
				break;
			case 3:
				do{
					#ifdef _WIN64        // Delete all previous information on moniter
        			system("cls");   // Use for Window
    				#else
        			system("clear"); // Use for Linux/MaxOS
    				#endif
					subMenu_3();
					scanf("%hi", &choosen3);
					if(choosen3 != 0 && choosen3 != 1 && choosen3 != 2 && 
		   			   choosen3 != 3 && choosen3 != 4 && choosen3 != 5){
    	   			   printf("\t## Option is not valid ##\n");
					}
					switch(choosen3){
						case 1: // show profile
							#ifdef _WIN64        // Delete all previous information on moniter
        					system("cls");   // Use for Window
    						#else
       						system("clear"); // Use for Linux/MaxOS
    						#endif
							showUserProfile(userName, birthDay, email, passWord, phoneNumber);
							printf("\t!!! Press ENTER to continue !!!");
							while (getchar() != '\n');
							getchar();
							break;
						case 2:
							#ifdef _WIN64        // Delete all previous information on moniter
        					system("cls");   // Use for Window
    						#else
        					system("clear"); // Use for Linux/MaxOS
    						#endif
							changeEmail(email);
							break;
						case 3:
							#ifdef _WIN64        // Delete all previous information on moniter
        					system("cls");   // Use for Window
   							#else
        					system("clear"); // Use for Linux/MaxOS
    						#endif
							changePassword(passWord);
							break;
						case 4:
							#ifdef _WIN64        // Delete all previous information on moniter
        					system("cls");   // Use for Window
    						#else
        					system("clear"); // Use for Linux/MaxOS
    						#endif
							saveFileProfile(userName, birthDay, email, passWord, phoneNumber);
							break;
						case 5:
							#ifdef _WIN64        // Delete all previous information on moniter
        					system("cls");   // Use for Window
    						#else
        					system("clear"); // Use for Linux/MaxOS
    						#endif
							readFileProfile(userName, birthDay, email, passWord, phoneNumber);
							printf("\t!!! Press ENTER to continue !!!");
							while (getchar() != '\n');
							getchar();
							break;		
					}
				}while(choosen3 != 0);
				break;	
		}
	}while(choosen0 != 0);
	#ifdef _WIN64        // Delete all previous information on moniter
    system("cls");   // Use for Window
    #else
    system("clear"); // Use for Linux/MaxOS
    #endif
	goodBye();
	
	Developer *dataDeveloper = (Developer*)calloc(500, sizeof(Developer));
	if(dataDeveloper == NULL){
		printf("Error: Device is not enough memory to make list data of developers !\n");
		return 1;
	}
	Project *dataProject = (Project*)calloc(500, sizeof(Project));
	if(dataProject == NULL){
		printf("Error: Device is not enough memory to make list data of projects !\n");
		return 1;
	}
	
	// others code here
	
	free(dataDeveloper);
	free(dataProject);
	return 0;
}

void createAccount(char *userName, char *birthDay, char *email, char *passWord, char *phoneNumber){
	printf("\n\t\t***Create A New Account***\n");
	printf("%-27s| ", "Your user name (no space)");
	scanf("%s", userName);
	getchar();
	printf("%-27s| ", "Your birthday ../../....");
	scanf("%s", birthDay);
	getchar();
	printf("%-27s| ", "Your email");
	scanf("%s", email);
	getchar();
	printf("%-27s| ", "Your password");
	scanf("%s", passWord);
	getchar();
	printf("%-27s| ", "Your phone number");
	scanf("%s", phoneNumber);
	getchar();
	char emailCheck[50], passWordCheck[20];
	printf("\n\t***Login your account***\n");
	while(1){
		printf("%-27s| ", "Your email");
		scanf("%s", emailCheck);
		printf("%-27s| ", "Your password");
		scanf("%s", passWordCheck);
		if(strcmp(email, emailCheck) == 0 && strcmp(passWord, passWordCheck) == 0){
			printf("\n\t***Login Successfully***\n");
			break;
		}else{
			printf("\n---Email or Password is incorrect---\n");
		}
	}
}

void showUserProfile(char *userName, char *birthDay, char *email, char *passWord, char *phoneNumber){
	printf("|--------------------------------------------------|\n");
	printf("|                   USER PROFILE                   |\n");
	printf("|--------------------------------------------------|\n");
	printf("|%-15s|%-34s|\n", "User name", userName);
	printf("|%-15s|%-34s|\n", "Birthday", birthDay);
	printf("|%-15s|%-34s|\n", "Email", email);
	printf("|%-15s|%-34s|\n", "Password", passWord);
	printf("|%-15s|%-34s|\n", "Phone number", phoneNumber);
	printf("|--------------------------------------------------|\n");
}

void changeEmail(char *email){
	char newEmail[50];
	printf("%-27s| ", "Your new email");
	scanf("%s", newEmail);
	strcpy(email, newEmail);
	printf("\n\t***Changing Successfully***\n");
}

void changePassword(char *passWord){
	char newPassword[20];
	printf("%-27s| ", "Your new password");
	scanf("%s", newPassword);
	strcpy(passWord, newPassword);
	printf("\n\t***Changing Successfully***\n");
}

void saveFileProfile(char *userName, char *birthDay, char *email, char *passWord, char *phoneNumber){
	FILE *user = fopen("userProfile.txt", "w");
	if(user == NULL){
		printf("\t## Can not open this file ##\n");
		return;
	}
	fprintf(user, "|--------------------------------------------------|\n");
	fprintf(user, "|                   USER PROFILE                   |\n");
	fprintf(user, "|--------------------------------------------------|\n");
	fprintf(user, "|%-15s|%-34s|\n", "User name", userName);
	fprintf(user, "|%-15s|%-34s|\n", "Birthday", birthDay);
	fprintf(user, "|%-15s|%-34s|\n", "Email", email);
	fprintf(user, "|%-15s|%-34s|\n", "Password", passWord);
	fprintf(user, "|%-15s|%-34s|\n", "Phone number", phoneNumber);
	fprintf(user, "|--------------------------------------------------|\n");
	fclose(user);
	printf("\n\t***Saving Successfully***\n");
}

void readFileProfile(char *userName, char *birthDay, char *email, char *passWord, char *phoneNumber){
	FILE *user = fopen("userProfile.txt", "r");
	if(user == NULL){
		printf("\t## Can not open this file ##\n");
		return;
	}
	char line[250];
	while(fgets(line, sizeof(line), user)){
		printf("%s", line);
	}
	fclose(user);
}

void welcome(){
	printf("|--------------------------------------------------------|\n");
	printf("|                                                        |\n");
	printf("|  WELCOME TO DEVELOPERS AND PROJECTS MANAGEMENT SYSTEM  |\n");
	printf("|                                                        |\n");
	printf("|--------------------------------------------------------|\n");
}

void mainMenu(){
	printf("|-----------------------------------|\n");
	printf("|   Chose your option:              |\n");
	printf("|   (1) Developer Data Operation.   |\n");
	printf("|   (2) Project Data Operation.     |\n");
	printf("|   (3) Your profile.               |\n");
	printf("|   (0) Log out.                    |\n");
	printf("|-----------------------------------|\n");
}

void subMenu_1(){
	printf("+------------------------------------------+\n");
	printf("|  1. Add new developer   test dev                 |\n");
	printf("|  2. Search developer by ID               |\n");
	printf("|  3. Search developer by name             |\n");
	printf("|  4. Update developer salary              |\n");
	printf("|  5. Remove developer                     |\n");
	printf("|  0. Back to previous page                |\n");
	printf("+------------------------------------------+\n");
}

void subMenu_2(){
	printf("|--------------------------------------------------|\n");
	printf("|   Chose your option:                             |\n");
	printf("|   (1) Assign projects to developers.             |\n");
	printf("|   (2) Calculate total experience.                |\n");
	printf("|   (3) Group projects by developer for display.   |\n");
	printf("|   (0) Back to previous page.                     |\n");
	printf("|--------------------------------------------------|\n");
}

void subMenu_3(){
	printf("|-----------------------------------|\n");
	printf("|   Chose your option:              |\n");
	printf("|   (1) Show your profile.          |\n");
	printf("|   (2) Change email.               |\n");
	printf("|   (3) Change passWord.            |\n");
	printf("|   (4) Save file of profile.       |\n");
	printf("|   (5) Read file of profile.       |\n");
	printf("|   (0) Back to previous page.      |\n");
	printf("|-----------------------------------|\n");	
}

void goodBye(){
	printf("|--------------------------------------------------|\n");
	printf("|      THANK YOU FOR YOUR USING OUR SERVICES       |\n");
	printf("|     Please contact us for further information    |\n");
	printf("|--------------------------------------------------|\n");
	printf("|%-28s|%-21s|\n", "Suppporter", "Contact number");
	printf("|----------------------------|---------------------|\n");
	printf("|%-28s|%-21s|\n", "Nguyen Xuan Truong", "0379693078");
	printf("|%-28s|%-21s|\n", "Vuong Tran Hieu Nghia", "0372607505");
	printf("|%-28s|%-21s|\n", "Nguyen Tien Minh", "0957898809");
	printf("|%-28s|%-21s|\n", "Nguyen Dinh Manh", "0908342768");
	printf("|----------------------------|---------------------|\n");
}
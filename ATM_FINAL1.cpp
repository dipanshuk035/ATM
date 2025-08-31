//---------------------
//	HEADER FILES
//----------------------
#include<stdio.h>
#include<conio.h>
#include<stdlib.h>
//#include<locale.h>

//GLOBLE VERIEBLES------/
FILE *fp;
float bal=10000,cash;
int pin=6253,phone=9341,epin,i=3,b,transection,t,ot;
char ac[14],dob[10],pn[10],name[50];

//------------------------*
//	FUNCTIONS DECLARETION
//------------------------*
void Balance(int epin);//------------>32-67
void withdraw(float cash);//--------->68-104
void deposit(float cash);//---------->105-146
void changepin(int epin);//---------->147-182
void info(int epin);//--------------->183-230
void changeinfo(int epin);//--------->231-289
void back(int b);//------------------>290-301
void backphone(int ephone);//-------->302-315
void transec(int transection);//------>316-438
void english(int lang);//------------>439-442

//------------------------*
//	FUNCTIONS DEFINATION
//------------------------*
void Balance(int epin){
	fp=fopen("pin.txt","r");
	fscanf(fp,"%d",&pin);
	fp=fopen("CASH.txt","r");
   	fscanf(fp,"%f",&bal);
   	while(epin!=pin&&i>=0){
     	printf("\n\t\t\tEnter Pin:- ");
    	// printf("\n\t\t1-Back\t\t2-Exit\n");
     	scanf("%d",&epin);
     	if(epin==pin){
       		system("cls");
       		printf("\n\n\t\t\tYour Balance:- %f",bal);
       		printf("\n\t\t1-Back\t\t2-Exit\n");
       		scanf("%d",&t);
       		switch(t){
       			case 1:
       				transec(t);
       				break;
       			case 2:
	   				exit(0);
	   				break;
	   			default:
	   				printf("\n\n\tPlease enter a valied Option");
	   				break;
	   		}
    	}
    	else{
			printf("\n\t\t\tPlease Enter a Valid Pin\n");
			printf("\n\t\t\tYou Have only %d attemps Remain\n",i);
      	}
      	i--;
	}
    if(i==0){
    	printf("\n\t\t\tYour Account has Blocked...!!");
    }
}
void withdraw(float cash){
	fp=fopen("pin.txt","r");
  	fscanf(fp,"%d",&pin);
  	fp=fopen("CASH.txt","r");
  	fscanf(fp,"%f",&bal);
  	system("cls");
	while(epin!=pin&&i>=0){
    	printf("\n\t\t\tEnter Pin:-\n ");
    	printf("\n\t\t1-Back\t\t2-Exit\n");
    	scanf("%d",&epin);
    	system("cls");
    	if(epin==pin){
      		bal=bal-cash;
      		system("cls");
      		printf("\n\t\t\tYour Transection is Succesfull\n");
      		printf("\n\t\t\tCash Withdar:- %f",cash);
      		printf("\n\t\t\tYour Current Balance:- %f",bal);
      		fp=fopen("CASH.txt","w");
      		fprintf(fp,"%f",bal);
    	}
   		else if(epin==1){
   			transec(transection);
		}
    	else if(epin==2){
      		exit(0);
    	}
    	else{
      		printf("\n\t\t\tPlease Enter a Valid Pin\n");
      		printf("\n\t\t\tYou Have only %d attemps Remain\n",i);
      		i--;
    	}
	}
  	if(i==0){
    	system("cls");
    	printf("\n\t\t\tYour Account has Blocked...!!");
	}
}
void deposit(){
	float cash;
  	fp=fopen("pin.txt","r");
  	fscanf(fp,"%d",&pin);
  	fp=fopen("CASH.txt","r");
  	fscanf(fp,"%f",&bal);
  	system("cls");
  	printf("\n\t\t\tEnter the cash:- ");
  	scanf("%f",&cash);
  	while(epin!=pin&&i>=0){
    	printf("\n\t\t\tEnter Pin:- ");
    	printf("\n\t\t1-Back\t\t2-Exit\n");
    	scanf("%d",&epin);
    	if(epin==pin){
      		bal=bal+cash;
      		fp=fopen("CASH.txt","w");
      		fprintf(fp,"%f",bal);
      		system("cls");
      		printf("\n\t\t\tYour Transection is Succesfull\n");
      		printf("\n\t\t\tCash Diposit:- %f",cash);
      		printf("\n\t\t\tYour Current Balance:- %f",bal);
      		break;
    	}
    	else if(epin==1){
      		transec(transection);
      		break;
    	}
    	else if(epin==2){
    		exit(0);
      		break;
    	}	
    	else{
      		printf("\n\t\t\tPlease Enter a Valid Pin\n");
      		printf("\n\t\t\tYou Have only %d attemps Remain\n",i);
    	}
    	i--;
  	}
  	if(i==0){
    	system("cls");
    	printf("\n\t\t\tYour Account has Blocked...!!");
  	}
}
void changepin(int epin){
  	fp=fopen("pin.txt","r");
  	fscanf(fp,"%d",&pin);
  	while(epin!=pin&&i>=0){
    	printf("\n\t\t\tEnter Your Old pin\n");
    	printf("\n\t\t1-Back\t\t2-Exit\n");
    	scanf("%d",&epin);
    	system("cls");
    	if(epin==pin){
      		int npin;
      		printf("\n\t\t\tEnter New Pin:- ");
      		fp=fopen("pin.txt","w");
      		scanf("%d",&npin);
      		pin=npin;
      		fprintf(fp,"%d",pin);
      		system("cls");
      		printf("\n\t\t\tYour Pin Has Changed");
      		break;
    	}
    	else if(epin==1){
      		transec(transection);
      		break;
    	}
    	else if(epin==2){
      		exit(0);	
    	}
    	else{
	      	printf("\n\t\t\tPlease Enter a Valid Pin\n");
      		printf("\n\t\t\tYou Have only %d attemps Remain\n",i);
    	}
    	i--;
  	}
  	if(i==0){
    	printf("\n\t\t\tPlease Try Aganin After 24 Hours...!!");
  	}
}
void info(int epin){
    FILE *pf;
    char ac[14],dob[10],pn[10],name[50];
    int change,i;
    fp=fopen("pin.txt","r");
    fscanf(fp,"%d",&pin);
    while(epin!=pin&&i>=0){
      	printf("\n\t\t\tEnter Pin:- ");
      	scanf("%d",&epin);
      	if(epin==pin){
			system("cls");
			pf=fopen("ac.txt","r");
			fscanf(pf,"%s",&ac);
			printf("\n\t\tA/C:- %s",ac);
			fclose(pf);
			pf=fopen("NAME.txt","r");
			fscanf(pf,"%s",&name);
			printf("\n\t\tName:- %s",name);
			fclose(pf);
			pf=fopen("dob.txt","r");
			fscanf(pf,"%s",&dob);
			printf("\n\t\tDOB:- %s",dob);
			fclose(pf);
			pf=fopen("contact.txt","r");
			fscanf(pf,"%s",pn);
			printf("\n\t\tContact:- %s",pn);
			fclose(pf);
			printf("\n\t\t\t1-Home\t\t2-exit\n");
			scanf("%d",&b);
			switch(b){
	  			case 1:
	  				transec(transection);
	  				break;
	  			case 2:
	  				exit(0);
					break;
			}		
      	}
      	else{
			printf("\n\t\t\tPlease Enter a Valid Pin\n");
			printf("\n\t\t\tYou Have only %d attemps Remain\n",i);
      	}
      	i--;
   	}
   	if(i==0){
     	printf("\n\t\t\tYour Account has Blocked...!!");
   	}
}
void changeinfo(int epin){
    FILE *pf;
    int change,i;
    fp=fopen("pin.txt","r");
	fscanf(fp,"%d",&pin);
	while(epin!=pin&&i>=0){
	  	printf("\n\t\t\tEnter Pin:- ");
	  	scanf("%d",&epin);
	  	if(epin==pin){
	    	system("cls");
	    	printf("\n\t\t1-Account No.  \t\t2-Name");
	    	printf("\n\t\t3-Date of Birth\t\t4-Contact No.");
	    	scanf("%d",&change);
	    	system("cls");
	    	switch(change){
	      		case 1:
	      			printf("\n\t\tSorry...\n\t\tWe Can't Change Account Number");
	      			break;
	      		case 2:
	      			pf=fopen("NAME.txt","w");
	      			printf("\n\t\tEnter your Name\n");
	      			scanf("%s",name);
	      			fprintf(pf,"%s",name);
	      			system("cls");
	      			printf("\n\t\tName Has Changed");
	      			fclose(pf);
	      			break;
	      		case 3:
		      		pf=fopen("dob.txt","w");
	      			printf("\n\t\tEnter New DOB\n");
	      			scanf("%s",dob);
	      			fprintf(pf,"%s",dob);
	      			system("cls");
	      			printf("\n\t\tDOB Has Changed");
	      			fclose(pf);
	      			break;
	      		case 4:
		      		pf=fopen("contact.txt","w");
	      			printf("\n\t\tEnter New Number\n");
	      			scanf("%s",pn);
	      			fprintf(pf,"%s",pn);
	      			printf("\n\t\tContact Number Has Changed");
	      			fclose(pf);
	      			break;
	      		default:
		      		printf("\n\t\tPlease Choose a Valid Transection");
	      			break;
	    	}
		}
	  	else{
	    	printf("\n\t\t\tPlease Enter a Valid Pin\n");
	    	printf("\n\t\t\tYou Have only %d attemps Remain\n",i);
	  	}
	  	i--;
	}
	if(i==0){
	  	printf("\n\t\t\tYour Account has Blocked...!!");
	}
}
void back(int b){
  	printf("\n\n\n\t\t\t1-Back\t\t2-exit\n");
  	scanf("%d",&b);
  	switch(b){
    	case 1:
    		transec(transection);
    		break;
    	case 2:
	    	exit(0);
		    break;
  	}
}
void backphone(){
  	FILE *pf;
  	int ephone;
    printf("\n\t\t\tEnter Last Four Digit of Your Phone Number\n");
    scanf("%d",&ephone);
    system("cls");
    if(ephone==phone){
      	transec(transection);
    }
    else
    {
      printf("\n\t\t  Sorry, We Can't Find Your Account\n");
    }
}
void transec(int transection){
	system("cls");
   	FILE *pf;
    float cash;
    int ephone,epin,ot,change;
    pf=fopen("NAME.txt","r");
    fscanf(pf,"%s",name);
	printf("\n\t\t\t  Hello Mr. %s\n",name);
    printf("\n\t\t\tWelcome to ATM Service\n");
    printf("\n\t\t\tSelect Your Transection\n");
    printf("\n\t\t1-Balance Inquery \t\t2-Cash Withdraw\n");
    printf("\n\t\t3-Cash Deposit    \t\t4-Change Pin\n");
    printf("\n\t\t5-Personal Details\t\t6-Change\n");
    scanf("%d",&transection);
    system("cls");
    switch(transection){
		case 1:
			Balance(epin);
			break;
		case 2:
			printf("\n\t\t\tEnter Cash:- ");
			scanf("%f",&cash);
			system("cls");
			if(cash>bal){
	  			printf("\n\t\t\tSorry...Insufficent Balance\n");
				printf("\n\t\t1-Chack Account Balance\t\t2-Exit\n");
	  			scanf("%d",&ot);
	  			system("cls");
	  			switch(ot){
	    			case 1:
	    				Balance(epin);
	    				break;
	    			case 2:
	    				return;
	  			}
			}
			else{
				withdraw(cash);
			}
			break;
		case 3:
			deposit();
			break;
		case 4:
			changepin(epin);
			break;
		case 5:
			pf=fopen("ac.txt","r");
			fscanf(pf,"%s",ac);
			printf("\n\t\tA/C:- %s",ac);
			pf=fopen("NAME.txt","r");
			fscanf(pf,"%s",name);
			printf("\n\t\tName:- %s",name);
			pf=fopen("dob.txt","r");
			fscanf(pf,"%s",dob);
			printf("\n\t\tDOB:- %s",dob);
			pf=fopen("contact.txt","r");
			fscanf(pf,"%s",pn);
			printf("\n\t\tContact:- %s",pn);
			fclose(pf);
			break;
		case 6:
			fp=fopen("pin.txt","r");
			fscanf(fp,"%d",&pin);
			while(epin!=pin&&i>=0){
	  			printf("\n\t\t\tEnter Pin:- ");
	  			scanf("%d",&epin);
				if(epin==pin){
	    			system("cls");
	    			printf("\n\t\t1-Account No.  \t\t2-Name");
	    			printf("\n\t\t3-Date of Birth\t\t4-Contact No.");
				    scanf("%d",&change);
	    			system("cls");
				    switch(change){
	      				case 1:
					    	printf("\n\t\tSorry...\n\t\tWe Can't Change Account Number");
	      					break;
	      				case 2:
	      					pf=fopen("NAME.txt","w");
					    	printf("\n\t\tEnter your Name\n");
	      					scanf("%s",name);
	      					fprintf(pf,"%s",name);
	      					system("cls");
	      					printf("\n\t\tName Has Changed");
	      					fclose(pf);
	      					break;
	      				case 3:
	      					pf=fopen("dob.txt","w");
	      					printf("\n\t\tEnter New DOB\n");
	      					scanf("%s",dob);
	      					fprintf(pf,"%s",dob);
	      					system("cls");
	      					printf("\n\t\tDOB Has Changed");
	      					fclose(pf);
	      					break;
	      				case 4:
	      					pf=fopen("contact.txt","w");
	      					printf("\n\t\tEnter New Number\n");
	      					scanf("%s",pn);
	      					fprintf(pf,"%s",pn);
	      					printf("\n\t\tContact Number Has Changed");
	      					fclose(pf);
	      					break;
	      				default:
	      					printf("\n\t\tPlease Choose a Valid Transection");
	      					break;
	    			}
	  			}
	  			else{
	    			printf("\n\t\t\tPlease Enter a Valid Pin\n");
	    			printf("\n\t\t\tYou Have only %d attemps Remain\n",i);
	  			}
	  			i--;
			}
			if(i==0){
	  			printf("\n\t\t\tYour Account has Blocked...!!");
			}
			break;
		default:
			printf("\n\t\t   Please Select a Valid Transection\n");
			break;
    }
}           
void english(){
    system("cls");
	backphone();	
}

//------------------------*
//	MAIN FUNCTION
//------------------------*
int main(){
	system("cls");
  	float cash;
  	int lang,ephone,epin,transection,ot,b;
  	printf("\n\t\t\tSelect Your Language\n");
  	printf("1-English\n2-Hindi\n");
	scanf("%d",&lang);
  	system("cls");
  	switch(lang){
    	case 1:
    		english();
    		break;
//    	case 2:
//    		setlocal(LC_ALL,"en_US.utf8");
//    		printf("??????");
//    		break;
  	}
  	return 0;
}

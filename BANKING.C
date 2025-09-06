#include<stdio.h>
#include<conio.h>
void main(){
	int num,age[100],start=0,value=0,attempt=1,amount[100],account=1000;
	int number[100],balance[100],deposit,withdrawl,check,entry=0,empty=0;
	char name[100][25],address[100][25],phone[100][15],another,choice;
	clrscr();
	do{
		clrscr();
		printf("\t\t\t************************\n");
		printf("\t\t\tTAMILNAD MERCANTILE BANK\n");
		printf("\t\t\t************************\n");
		printf("\n1.ACCOUNT CREATION\n");
		printf("\n2.VIEW ALL\n");
		printf("\n3.CASH DEPOSIT\n");
		printf("\n4.CASH WITHDRAWL\n");
		printf("\n5.BALANCE ENQUIRY\n");
		printf("\n6.EXIT");
		printf("\n\nEnter the number from the menu:");
		scanf("%d",&num);
		clrscr();
		switch(num){
			case 1:
				do{
					printf("\t\t\t****************\n");
					printf("\t\t\tACCOUNT CREATION\n");
					printf("\t\t\t****************\n");
					printf("\nEnter your name:");
					scanf("%s",&name[start]);
					printf("\nEnter your age:");
					scanf("%d",&age[start]);
					printf("\nEnter your address:");
					scanf("%s",&address[start]);
					printf("\nEnter phone number:");
					scanf("%s",&phone[start]);
					attempt=1;
					while(attempt<4){

						printf("\nEnter initial amount:");
						scanf("%d",&amount[start]);
						if(amount[start]>=500){
							printf("\n\t\t****************************");
							printf("\n\t\tACCOUNT CREATED SUCCESSFULLY");
							printf("\n\t\t*****************************");
							break;
						}else if(amount[start]<0){
							printf("\nYou Enter Negative Number Please Give Positive Number!!!");
						}else{
							printf("\nEnter Minimum Amount 500!!!");
						}
						attempt++;

					}
					if(attempt==4){
						printf("\nYour Chance Got Over,Try Again Later!!!");
						break;
					}
					//printf("\n\tACCOUNT CREATED SUCCESSFULLY");
					if(amount[start]>=500){
						printf("\nYour Account Number is:%d",account);
						balance[start]=amount[start];
						number[start]=account;
						account++;
						start++;
					}

					fflush(stdin);
					printf("\n\nDo You Want To Create Another Account(Yes 'y',Quit 'n'):");
					scanf("%c",&another);
					clrscr();
				}while(another=='y');
				clrscr();
				break;
			case 2:
				clrscr();
				if(start==0){
					printf("\nNothing Account is Created!!!");
					break;
				}
				value=0;
				while(value<start){
					if(value==0){
						printf("\tVIEW ALL");
						printf("\n--------------------------------------------------------------------");
						printf("\nNAME \t AGE \t PHONE NUMBER \t ACCOUNT NUMBER \t BALANCE");
						printf("\n--------------------------------------------------------------------");
					}
					printf("\n%s \t %d \t %s \t\t\t%d \t %d",name[value],age[value],phone[value],number[value],balance[value]);
					value++;

				}

				break;

			case 3:
				clrscr();
				if(start==0){
					printf("\nNothing Account is Created!!!");
					break;
				}
				printf("\t\t\t************");
				printf("\n\t\t\tCASH DEPOSIT");
				printf("\n\t\t\t************");
				printf("\n\nEnter Accont Number:");
				scanf("%d",&check);
				empty=0;
				while(empty<start){
					if(check==number[empty]){
						printf("\nAccount Balance:%d",balance[empty]);
						attempt=1;
						while(attempt<4){

								printf("\n\nDeposit your Amount:");
								scanf("%d",&deposit);
							if(deposit>0){
								balance[empty]+=deposit;
								printf("\nYour current Balance:%d",balance[empty]);
								printf("\n\n\t\t***************************");
								printf("\n\t\tCASH DEPOSITED SUCCESSFULLY");
								printf("\n\t\t***************************");
								break;
							}else if(deposit<0){
								printf("\nYou Enter Negative Number. Please Enter Positive Number!!!");
							}else{
								printf("\nEnter the Amount Greater than Zero!!!");
							}
							attempt++;
						}
						if(attempt==4){
							printf("\nYour Chances are Over! So Kindly Try Again Later!!!");
						}
						break;
					}

					empty++;

				}
				if(empty==start){
						printf("\nThis Account is Not Available!!!");
				}

				break;
			case 4:
				clrscr();
				if(start==0){
					printf("\nNothing Account is Created!!!");
					break;
				}
				printf("\n\t\t\t**************");
				printf("\n\t\t\tCASH WITHDRAWL");
				printf("\n\t\t\t**************");
				printf("\n\nEnter Account Number:");
				scanf("%d",&check);
				empty=0;
				while(empty<start){
					if(check==number[empty]){
						printf("\nsaving Balance:%d",balance[empty]);
						attempt=1;
						while(attempt<4){
							printf("\n\nEnter withdrawl amount:");
							scanf("%d",&withdrawl);

							if(withdrawl>0){
								if(withdrawl<=balance[empty]){
									balance[empty]-=withdrawl;
									printf("\n\nCurrent Balance:%d",balance[empty]);
									printf("\n\n\t\t***************************");
									printf("\n\t\tCASH WITHDRAWL SUCCESSFULLY");
									printf("\n\t\t***************************");
									break;
								}else{
									printf("\nINSUFFICIENT BALANCE!!!");
								}
							}else{
								printf("\nYou Enter Negative Number.Please Enter Positive Number!!!");
							}
							attempt++;
						}
						if(attempt==4){
							printf("\nYour Chances Are Over!So Kindly Try Again Later!!!");
						}
						break;
					}
					empty++;

				}
				if(empty==start){
						printf("\nThis Account is Not Available!!!");
				}

				break;
			case 5:
				clrscr();
				if(start==0){
					printf("\nNothing Account is Created!!!");
					break;
				}
				printf("\t\t\t***************");
				printf("\n\t\t\tBALANCE ENQUIRY");
				printf("\n\t\t\t***************");
				printf("\n\nEnter Account Number:");
				scanf("%d",&check);
				entry=0;
				while(entry<start){
					if(check==number[entry]){
						printf("\nName:%s",name[entry]);
						printf("\n\nAge:%d",age[entry]);
						printf("\n\nAddress:%s",address[entry]);
						printf("\n\nPH Number:%s",phone[entry]);
						printf("\n\nCurrent Balance:%d",balance[entry]);
						break;
					}
					entry++;
				}
				if(entry==start){
					printf("\nThis Account Number is Not Available!!!");
				}
				break;
			case 6:

					exit(0);

			default:
				printf("INVALID!!!");
				break;
	       }
	       fflush(stdin);
	       printf("\n\n\nDo you want to continue Main Menu(Yes 'y',Exit 'n'):");
	       scanf("%c",&choice);
	}while(choice=='y');
	printf("\n\n\t\t\tTHANK YOU!!!");
	getch();
}


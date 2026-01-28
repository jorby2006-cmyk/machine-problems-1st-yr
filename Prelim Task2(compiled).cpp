#include<iostream>
#include<iomanip>
using namespace std;

// MP1
void MP1(){
	int dlcount=0;
	double highest=0,lowest=0;
	for(int students=1;students<=10;students++){
		double average;
		int totalgrade=0,grade;
		cout<<"Student no. "<<students<<endl;
		for(int subject=1;subject<=8;subject++){
			cout<<"Enter Subject no."<<subject<<" Grade: ";cin>>grade;
			if(grade>=0&&grade<=100)totalgrade+=grade;
			else{cout<<"Invalid Input, Try again."<<endl;subject--;}
		}//end subject for
		average=(totalgrade/8.0);
		cout<<"Your Average Grade is: "<<average<<endl;
		if(average>=90){cout<<"You are Dean's Lister"<<endl;dlcount++;}
		if(students==1){highest=average;lowest=average;}
		else{
			if(average>highest)highest=average;
			if(average<lowest)lowest=average;
		}
		cout<<endl;
	}//end students for
	cout<<"Dean's Listers: "<<dlcount<<endl;
	cout<<"Highest Average: "<<highest<<endl;
	cout<<"Lowest Average: "<<lowest<<endl;
}

// MP2
void MP2(){
	cout<<fixed<<setprecision(2);
	int account=1;
	double Hbalance=0,Lbalance=0;
	unsigned int Haccount=0,Laccount=0;

	while(account<=5){
		int transaction=1;
		double balance=0;
		cout<<"Account no."<<account<<endl;
		cout<<"Press 1 to Deposit | Press 2 to Withdraw | Press 3 to End Transaction"<<endl;
		while(transaction<=4){
			int option;
			double Wamount,Damount;
			cout<<"Balance: "<<balance<<endl;
			cin>>option;

			if(option==1){
				cout<<"Enter deposit amount: ";cin>>Damount;
				if(Damount<=0){cout<<"Invalid amount"<<endl;continue;}
				balance+=Damount;
				transaction++;
			}
			else if(option==2){
				cout<<"Enter withdrawal amount: ";cin>>Wamount;
				if(Wamount<=0){cout<<"Invalid amount"<<endl;continue;}
				if(Wamount<=balance){balance-=Wamount;transaction++;}
				else cout<<"Insufficient Balance"<<endl;
			}
			else if(option==3)break;
			else cout<<"INVALID CHOICE"<<endl;
		}//end while trans

		//Note to Sir Aaron: Arrays prohibited so I used bitmask.
		if(transaction>4)cout<<"Account has reached the 4 successful transaction limit."<<endl;

		if(account==1){
			Hbalance=balance;Lbalance=balance;
			Haccount=(1u<<account);Laccount=(1u<<account);
		}
		else{
			if(Hbalance<balance){Hbalance=balance;Haccount=(1u<<account);}
			else if(Hbalance==balance)Haccount|=(1u<<account);

			if(Lbalance>balance){Lbalance=balance;Laccount=(1u<<account);}
			else if(Lbalance==balance)Laccount|=(1u<<account);
		}

		cout<<"Final balance for Account no."<<account<<": "<<balance<<endl<<endl;
		account++;
	}//end while acc

	cout<<"Highest balance: "<<Hbalance<<endl<<"Accounts: ";
	for(int i=1;i<=5;i++){
		if(Haccount&(1u<<i))cout<<"Account no."<<i<<" ";
	}//end for i(high)
	cout<<endl;

	cout<<"Lowest balance: "<<Lbalance<<endl<<"Accounts: ";
	for(int i=1;i<=5;i++){
		if(Laccount&(1u<<i))cout<<"Account no."<<i<<" ";
	}//end for i(low)
	cout<<endl;
}

// MP3
void MP3(){
	for(int x=1;x<=10;x++){
		for(int y=1;y<=10;y++){
			cout<<x*y<<"\t";
		}//end y for
		cout<<endl;
	}//end x for
}

// MP4
void MP4(){
	for(int x=5;x>=1;x--){
		for(int y=1;y<=x;y++){
			cout<<"*";
		}//end y for
		cout<<endl;
	}//end x for
}

// MP5
void MP5(){
	int h,m,s;
	cout<<"Enter Hour: ";cin>>h;
	cout<<"Enter Minute: ";cin>>m;
	cout<<"Enter Second: ";cin>>s;

	if(h>=0&&h<=23&&m>=0&&m<=59&&s>=0&&s<=59){
		int total=h*3600+m*60+s;
		while(total>=0){
			int hh=total/3600;
			int mm=(total%3600)/60;
			int ss=total%60;
			cout<<setfill('0')<<setw(2)<<hh<<":"<<setw(2)<<mm<<":"<<setw(2)<<ss<<endl;
			total--;
		}//end while total
	}
	else cout<<"INVALID INPUT"<<endl;
}

// MENU
int main(){
	int choice;
	do{
		cout<<endl<<"===== Prelim Task2 Menu ====="<<endl;
		cout<<"1-MP1(DEAN'S LIST QUALIFIERS)"<<endl;
		cout<<"2-MP2(ATM DAILY TRANSACTION SUMMARY)"<<endl;
		cout<<"3-MP3(MULTIPLICATION TABLE GENERATOR)"<<endl;
		cout<<"4-MP4(INVERTED HALF PYRAMID)"<<endl;
		cout<<"5-MP5(COUNTDOWN CLOCK)"<<endl;
		cout<<"0-Exit"<<endl;
		cout<<"Choose: ";cin>>choice;
		cout<<endl;

		if(choice==1)MP1();
		else if(choice==2)MP2();
		else if(choice==3)MP3();
		else if(choice==4)MP4();
		else if(choice==5)MP5();
		else if(choice==0)cout<<"Goodbye!"<<endl;
		else cout<<"INVALID CHOICE"<<endl;
	}while(choice!=0);//end dowhile

	return 0;
}

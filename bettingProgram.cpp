#include <iostream>
using namespace std;
int main() {
	//a L4CSA betting platform
	//authentication//
	int choice, choiceLeague, choiceMatch;
	int choosePl, chooseLLiga,chooseSA,chooseBL,chooseRPNL,chooseLO;
	string userEmail;
	string userPassword;
	int accountBalance=0;
	int deposit;
	int withdraw;
	
	//auth
	const string userSetEmail="xyz@gmail.com";
	const string userSetPassword="abccsa123";
	
	cout<<"----------------------------------\n"; 
	cout<<"----Welcome to our System---------\n";
	cout<<"----------------------------------\n"; 
	cout<<"----------------------------------\n"; 
	cout<<"----------------------------------\n"; 
	cout<<"--------Please Login Here---------\n";
	cout<<"Enter your Email\n";
	cin>>userEmail;
	 cout<<"Enter your Password\n";
	cin>>userPassword;
	
	do{	
	cout<<"---------------------------------------\n"; 
	cout<<"--------Loggeed in Successfully--------\n"; 
	cout<<"---------------------------------------\n";
	
	//we are now logged in
	cout<<"----------------------------------\n"; 
	cout<<"----Welcome to again Bro---------\n";
	cout<<"--------1. Check Balance----------\n"; 
	cout<<"--------2. Deposit---------------\n"; 
	cout<<"--------3. Withdraw--------------\n"; 
	cout<<"--------4. Place Bet-------------\n";
	cout<<"--------5. Log out---------------\n";
	
	cout<<"Enter your choice(service)\n";
	cin>>choice;
	switch(choice){
		case 1:
			cout<<"Your Balance is "<<accountBalance<<"\n";
			break;
		case 2:
			cout<<"Enter the amount to deposit\n";
			cin>>deposit;
			cout<<"Your deposit is "<<deposit<<"\n";
			accountBalance=accountBalance+deposit;
			cout<<"Your Remaining balance is "<<accountBalance<<"\n";
			break;
		case 3:
			cout<<"Enter the amount to withdraw\n";
			cin>>withdraw;
			cout<<"You have withdraw amount= "<<withdraw<<"\n";
			accountBalance=accountBalance-withdraw;
			cout<<"Your Remaining balance is "<<accountBalance<<"\n";
			break;
	
	
	
	
		case 4:
			do{
			
			cout<<"--------Select choice------------------------\n"; 
			cout<<"-----------Kina Murugero---------------------\n";
			cout<<"--------1. Premier League--------------------\n"; 
			cout<<"--------2. Laliga----------------------------\n"; 
			cout<<"--------3. Ligue 1---------------------------\n"; 
			cout<<"--------4. Serie A---------------------------\n";
			cout<<"--------5. Bundesliga------------------------\n";
			cout<<"--------6. Primus Rwanda NLeague-------------\n";
			cout<<"--------7. Exit-------------\n";
			
			cout<<"Choose the League\n";
			cin>>choiceLeague;
			
			do{
			
			switch(choiceLeague){
			case 1:	
			cout<<"-----------Premier League---------------------\n";
			cout<<"---------- Chelsea FC X Man United------------\n"; 
			cout<<"--------1. Chelsea (2.5)----------------------\n"; 
			cout<<"--------2. Man United (2.3)--------------------\n"; 
			cout<<"--------3. Draw (4.1)--------------------------\n";
			cout<<"--------9. Next Game---------------------------\n";
			cout<<"Select choice \n";
			cin>>choosePl;
			switch(choosePl){
				case 1:
					accountBalance = accountBalance*2.5;
					cout<<"The remaining balance is \n"<<accountBalance;
					break;
				case 2:
					accountBalance = accountBalance*2.3;
					cout<<"The remaining balance is \n"<<accountBalance;
					break;
				case 3:
					accountBalance = accountBalance*4.1;
					cout<<"The remaining balance is \n"<<accountBalance;
					break;
				case 9:
					return 1;
					default:
						cout<<"Invalid option\n";
			}
		}
		while(userEmail==userSetEmail && userPassword==userSetPassword)
			break;
			
			case 2:
			
			cout<<"-----------laliga Santander---------------------\n";
			cout<<"---------- Rmadrid X Barcelona------------\n"; 
			cout<<"--------1. RMadrid (2.2)----------------------\n"; 
			cout<<"--------2. Barcelona (2.9)--------------------\n"; 
			cout<<"--------3. Draw (3.8)--------------------------\n";
			cout<<"--------9. Next Game---------------------------\n";
			cout<<"Select choice \n";
			
			break;
			
			case 3:
			cout<<"-----------Ligue 1 Uber---------------------\n";
			cout<<"---------- PSG X Monaco------------\n"; 
			cout<<"--------1. PSG (1.5)----------------------\n"; 
			cout<<"--------2. MOnaco (5.9)--------------------\n"; 
			cout<<"--------3. Draw (4.8)--------------------------\n";
			cout<<"--------9. Next Game---------------------------\n";
			cout<<"Select choice \n";
			break;	
			
			case 4:
			cout<<"-----------Serie A---------------------\n";
			cout<<"---------- Inter X Ac Milan------------\n"; 
			cout<<"--------1. Inter (2.1)----------------------\n"; 
			cout<<"--------2. Milan AC (4.1)--------------------\n"; 
			cout<<"--------3. Draw (3.9)--------------------------\n";
			cout<<"--------9. Next Game---------------------------\n";
			cout<<"Select choice \n";
			break;
			
			case 5:
			cout<<"-----------Bundesliga---------------------\n";
			cout<<"---------- WolfsBurg X Bayern------------\n"; 
			cout<<"--------1. WolfsBurg (4.1)----------------------\n"; 
			cout<<"--------2. Bayern (1.9)--------------------\n"; 
			cout<<"--------3. Draw (4.1)--------------------------\n";
			cout<<"--------9. Next Game---------------------------\n";
			cout<<"Select choice \n";
			break;
			
			case 6:
			cout<<"-----------Rwanda PLeague---------------------\n";
			cout<<"---------- APR Fc X Rayon Sport Fc------------\n"; 
			cout<<"--------1. APR (2.4)----------------------\n"; 
			cout<<"--------2. Rayon (2.5)--------------------\n"; 
			cout<<"--------3. Draw (4.1)--------------------------\n";
			cout<<"--------9. Next Game---------------------------\n";
			cout<<"Select choice \n";
			break;
			
			case 7:
				system("pause");
				break;
			default:
				cout<<"Invalid option\n";
			
			
		}
			
	}
	while(userEmail==userSetEmail && userPassword==userSetPassword);
    
	    case 5:
        	return 1;
        	break;
        	default:
        		cout<<"Logout\n";
 }
	
}
while(userEmail==userSetEmail && userPassword==userSetPassword);
}
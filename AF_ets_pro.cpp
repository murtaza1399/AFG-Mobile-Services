#include<iostream>
#include<conio.h>
using namespace std;
main(){
	double cridate_card[]={12345672,87654321,99887766,223456789};
	double cridate_number;
	int balance = 0;
	cout<<"enter the cridate card number \n";
	cin>>cridate_number;
	for(int i = 0;i<3;i++){
		if(cridate_card[i]==12345672 and cridate_number == 12345672){
		cout<<"you have successfull top up your accopunt with 100 AFG \n";
		balance = 100;
		break;
	}
	else if(cridate_card[i+1]==87654321 and cridate_number==87654321){
		cout<<"you have saccessfull top up your account with 500 AFG \n";
		balance = 500;
		break;
	}
	else if(cridate_card[i+2]==99887766 and cridate_number==99887766){
		cout<<"you have top up your account 1000 AFG \n";
		balance = 1000;
		break;
		}
	else if(cridate_card[i+3]==223456789 and cridate_number==223456789){
		cout<<"you have top up your account 2000 AFG \n";
		balance = 2000;
		break;
	}
		else{
			cout<<"you have enter invilde cridate number \n";
			break;
		}
	
	}

	cout<<"for avtiving bundels press y or to exit press any key \n";
	if(getch()=='y'){
		
    string code;
    cout<<"enter the code to active bandels \n";
	cin>>code;
	if(code == "*888#"){
		string choose;
		int net_puck,net_package_money;
	cout<<"0: Monthly 2.5GB Special Offer \n";
	cout<<"1: Best Offer \n";
	cout<<"2: Balance Query \n";
	cout<<"3: Bundles \n";
	cout<<"4: Roaming \n";
	cout<<"5: Mukammal \n";
	cout<<"6: Language Section \n";
    cin>>choose;
	
	if(choose == "0"){
		string first;
		cout<<"1: Monthly 2.5GB EID Special Offer \n";
		cin>>first;
	
	if(first == "1"){
		string second;
		cout<<"Do You Want to activate the bundle \n";
		cout<<"1. Auto renewal \n";
		cout<<"2. One time \n";
		cin>>second;
	
	if(second == "1" || second == "2"){
		cout<<"Please Press 1 to confirm your subscription other key go back to main menu \n";
		cin>>net_puck;
	
	    net_package_money = 200;
    if(net_puck==1 and balance >=net_package_money){
    	cout<<"you have activce the net bandel \n";
    	cout<<"your carrent balance is "<<balance - net_package_money<<"AFG";
	}
	if(net_package_money > balance){
		cout<<"sorry your balance is not enagh please try agian \n";
	}
   else if(net_puck!= '1'){
   
		cout<<"sorry try agian \n";
	}
	else if(second != "1" || second != "2"){
		cout<<"false please try again \n";
	
	}
	}
	}
	}
	
	else if(choose == "1"){
	    string four;
		cout<<"Best Offer \n";
		cout<<"1. 14GB@750 AFG, 30 Days \n";
		cout<<"2. 1500Min@ 275 AFG, 30 Days \n";
		cout<<"3. 1.5GB at 149 AFG For 30 days \n";
		cout<<"4. 2GB at 199 AFG for 30 days \n";
		cout<<"5. 1000 Minutes to Etisalat at 149 AFG for 30 days \n";
	    cin>>four;
	if(four == "1"){
		string five;
		cout<<"Do You Want to activate the bundle \n";
		cout<<"1. Auto renewal \n";
		cout<<"2. One time \n";
		cin>>five;
    if(five == "1" || five == "2"){
		int net_puck;
		cout<<"Please Press 1 to confirm your subscription other key go back to main menu \n";
		cin>>net_puck;
		 net_package_money = 750;
    if(net_puck==1 and balance >=net_package_money){
    	cout<<"you have activce the net bandel \n";
    	cout<<"your carrent balance is "<<balance - net_package_money<<"AFG";
		}
	if(net_package_money > balance){
		cout<<"sorry your balance is not enagh please try agian \n";
	}
		}
		}
		
	if(four == "2"){
		string abd;
		cout<<"Do You Want to activate the bundle \n";
		cout<<"1. Auto renewal \n";
		cout<<"2. One time \n";
		cin>>abd;
	if(abd == "1" || abd == "2"){
		cout<<"Please Press 1 to confirm your subscription other key go back to main menu \n";
		cin>>net_puck;
		 net_package_money = 275;
    if(net_puck==1 and balance >=net_package_money){
    	cout<<"you have activce the net bandel \n";
    	cout<<"your carrent balance is "<<balance - net_package_money<<"AFG";
    	if(net_package_money > balance){
		cout<<"sorry your balance is not enagh please try agian \n";
	}
    	if(net_package_money > balance){
		cout<<"sorry your balance is not enagh please try agian \n";

	}
	}
	}
	}
	if(four == "3"){
		string abv;
		cout<<"Do You Want to activate the bundle \n";
		cout<<"1. Auto renewal \n";
		cout<<"2. One time \n";
		cin>>abv;
	if(abv == "1" || abv == "2"){
		cout<<"Please Press 1 to confirm your subscription other key go back to main menu \n";
		cin>>net_puck;
		 net_package_money = 150;
    if(net_puck==1 and balance >=net_package_money){
    	cout<<"you have activce the net bandel \n";
    	cout<<"your carrent balance is "<<balance - net_package_money<<"AFG";
	}
	if(net_package_money > balance){
		cout<<"sorry your balance is not enagh please try agian \n";
	}
		}
		}
	if(four == "4"){
		string abg;
		cout<<"Do You Want to activate the bundle \n";
		cout<<"1. Auto renewal \n";
		cout<<"2. One time \n";
		cin>>abg;
	if(abg == "1" || abg == "2"){
		cout<<"Please Press 1 to confirm your subscription other key go back to main menu \n";
		cin>>net_puck;
		 net_package_money = 200;
    if(net_puck==1 and balance >=net_package_money){
    	cout<<"you have activce the net bandel \n";
    	cout<<"your carrent balance is "<<balance - net_package_money<<"AFG";
	}
	
	if(net_package_money > balance){
		cout<<"sorry your balance is not enagh please try agian \n";
	}
	}
		}
	if(four == "5"){
		string abj;
		cout<<"Do You Want to activate the bundle \n";
		cout<<"1. Auto renewal \n";
		cout<<"2. One time \n";
		cin>>abj;
	if(abj == "1" || abj == "2"){
		cout<<"Please Press 1 to confirm your subscription other key go back to main menu \n";
		cin>>net_puck;
		 net_package_money = 150;
    if(net_puck==1 and balance >=net_package_money){
    	cout<<"you have activce the net bandel \n";
    	cout<<"your carrent balance is "<<balance<<"AFG";
	}
	
	if(net_package_money > balance){
		cout<<"sorry your balance is not enagh please try agian \n";
	}
	}
		}
		}	
		
	else if(choose == "2"){
		cout<<"your balance is "<<balance<<" dial *802# for my offer and discounts. \n"; 
		cout<<"Get 159 Etisalat Minutes Valid for 7 Day @ 45 AFG. To activat send W45 to 3378 \n";
		cin>>net_puck;
	}
	
    else if(choose == "3"){
    	string seven;
    	cout<<"1.Internet \n";
    	cout<<"2.Voice \n";
    	cout<<"3.Mukammal \n";
    	cin>>seven;
    if(seven == "1"){
    	string eight;
    	cout<<"1.Hourly \n";
    	cout<<"2.Daily \n";
    	cout<<"3.Weekly \n";
    	cout<<"4.15days Bundles \n";
    	cout<<"5.Monthly \n";
    	cout<<"6.Social \n";
    	cin>>eight;
    if(eight == "1"){
    	string nine;
    	cout<<"1.Hourly 400MB for 10AFG \n";
    	cout<<"2.Hourly 512MB for 12AFG \n";
    	cout<<"3.Hourly 650MB for 15AFG \n";
    	cout<<"4.Hourly 1GB for 20AFG \n";
    	cin>>nine;
    if(nine == "1"){
    	string ten;
    	cout<<"Do You Want to activate the bundle \n";
		cout<<"1. Auto renewal \n";
		cout<<"2. One time \n";
		cin>>ten;
	if(ten == "1" || ten =="2"){
		string eleven;
		cout<<"Please Press 1 to confirm your subscription other key go back to main menu \n";
		cin>>net_puck;
	net_package_money = 10;
    if(net_puck==1 and balance >=net_package_money){
    	cout<<"you have activce the net bandel \n";
    	cout<<"your carrent balance is "<<balance - net_package_money<<" AFG";
	}
	
	if(net_package_money > balance){
		cout<<"sorry your balance is not enagh please try agian \n";
	}
	else if(eleven != "1"){
		cout<<"Incorrect key! please try agian \n";
	}
	}
	}
	if(nine == "2"){
		string bbc;
		cout<<"Do You Want to activate the bundle \n";
		cout<<"1. Auto renewal \n";
		cout<<"2. One time \n";
		cin>>bbc;
	if(bbc == "1" || bbc == "2"){
		string bbd;
		cout<<"Please Press 1 to confirm your subscription other key go back to main menu \n";
		cin>>net_puck;
	net_package_money = 12;
    if(net_puck==1 and balance >=net_package_money){
    	cout<<"you have activce the net bandel \n";
    	cout<<"your carrent balance is "<<balance - net_package_money<<" AFG";
	}
	
	if(net_package_money > balance){
		cout<<"sorry your balance is not enagh please try agian \n";
	}
	}
	
}

    if(nine == "3"){
		string bbp;
		cout<<"Do You Want to activate the bundle \n";
		cout<<"1. Auto renewal \n";
		cout<<"2. One time \n";
		cin>>bbp;
	if(bbp == "1" || bbp == "2"){
		string bbp;
		cout<<"Please Press 1 to confirm your subscription other key go back to main menu \n";
		cin>>net_puck;
	net_package_money = 15;
    if(net_puck==1 and balance >=net_package_money){
    	cout<<"you have activce the net bandel \n";
    	cout<<"your carrent balance is "<<balance - net_package_money<<" AFG";
	}
	
	if(net_package_money > balance){
		cout<<"sorry your balance is not enagh please try agian \n";
	}
	}
	
}
    if(nine == "4"){
		string bbo;
		cout<<"Do You Want to activate the bundle \n";
		cout<<"1. Auto renewal \n";
		cout<<"2. One time \n";
		cin>>bbo;
	if(bbo == "1" || bbo == "2"){
		string ttf;
		cout<<"Please Press 1 to confirm your subscription other key go back to main menu \n";
		cin>>net_puck;
	    net_package_money = 20;
	}
    if(net_puck==1 and balance >=net_package_money){
    	cout<<"you have activce the net bandel \n";
    	cout<<"your carrent balance is "<<balance - net_package_money<<" AFG";
	
	}
	if(net_package_money > balance){
		cout<<"sorry your balance is not enagh please try agian \n";
	}
	}
	}
	if(eight == "2"){
		string twelve;
		cout<<"1.Daily 200MB Bundle for 15AFG \n";
		cout<<"2.Daily 1GB Bundle for 50AFG \n";
		cout<<"3.Daily 2GB Big Bundle for 77AFG \n";
		cout<<"4.Daily 400 MB Bundle for 30AFG \n";
		cin>>twelve;
	if(twelve == "1"){
		string thirteen;
		cout<<"Do You Want to activate the bundle \n";
		cout<<"1. Auto renewal \n";
		cout<<"2. One time \n";
		cin>>thirteen;
	if(thirteen == "1" || thirteen == "2"){
		string fourteen;
		cout<<"Please Press 1 to confirm your subscription other key go back to main menu \n";
		cin>>net_puck;
	net_package_money = 15;
    if(net_puck==1 and balance >=net_package_money){
    	cout<<"you have activce the net bandel \n";
    	cout<<"your carrent balance is "<<balance - net_package_money<<" AFG";
	}
	
	if(net_package_money > balance){
		cout<<"sorry your balance is not enagh please try agian \n";
	}
	else if(fourteen != "1" ){
		cout<<"Incorrect key! please try agian \n";
		
		}
	}
	}
	if(twelve == "2"){
		string aac;
		cout<<"Do You Want to activate the bundle \n";
		cout<<"1. Auto renewal \n";
		cout<<"2. One time \n";
		cin>>aac;
	if(aac == "1" || aac == "2"){
		
		cout<<"Please Press 1 to confirm your subscription other key go back to main menu \n";
		cin>>net_puck;
	net_package_money = 50;
    if(net_puck==1 and balance >=net_package_money){
    	cout<<"you have activce the net bandel \n";
    	cout<<"your carrent balance is "<<balance - net_package_money<<" AFG";
	}
	
	if(net_package_money > balance){
		cout<<"sorry your balance is not enagh please try agian \n";
	}
	}
	}
	if(twelve == "3"){
		string aag;
		cout<<"Do You Want to activate the bundle \n";
		cout<<"1. Auto renewal \n";
		cout<<"2. One time \n";
		cin>>aag;
	if(aag == "1" || aag == "2"){
		
		cout<<"Please Press 1 to confirm your subscription other key go back to main menu \n";
		cin>>net_puck;
	net_package_money = 77;
    if(net_puck==1 and balance >=net_package_money){
    	cout<<"you have activce the net bandel \n";
    	cout<<"your carrent balance is "<<balance - net_package_money<<" AFG";
	}
	
	if(net_package_money > balance){
		cout<<"sorry your balance is not enagh please try agian \n";
	}
	}
	}
	if(twelve == "4"){
		string aak;
		cout<<"Do You Want to activate the bundle \n";
		cout<<"1. Auto renewal \n";
		cout<<"2. One time \n";
		cin>>aak;
	if(aak == "1" || aak == "2"){
		
		cout<<"Please Press 1 to confirm your subscription other key go back to main menu \n";
		cin>>net_puck;
	net_package_money = 30;
    if(net_puck==1 and balance >=net_package_money){
    	cout<<"you have activce the net bandel \n";
    	cout<<"your carrent balance is "<<balance - net_package_money<<" AFG";
	}
	
	if(net_package_money > balance){
		cout<<"sorry your balance is not enagh please try agian \n";
	}
	}
	}
	}
	
	if(eight == "3"){
		string fifteen;
		cout<<"1.weekliy 500MB for 50 AFG \n";
		cout<<"2.weekliy 1.5GB for 149 AFG \n";
		cin>>fifteen;
	if(fifteen == "1"){
		string sixteen;
		cout<<"Do You Want to activate the bundle \n";
		cout<<"1. Auto renewal \n";
		cout<<"2. One time \n";
		cin>>sixteen;
	if(sixteen == "1" || sixteen == "2"){
		string teen;
		cout<<"Please Press 1 to confirm your subscription other key go back to main menu \n";
		cin>>net_puck;
	net_package_money = 50;
    if(net_puck==1 and balance >=net_package_money){
    	cout<<"you have activce the net bandel \n";
    	cout<<"your carrent balance is "<<balance - net_package_money<<" AFG";
	}
	
	if(net_package_money > balance){
		cout<<"sorry your balance is not enagh please try agian \n";
	}
	else if(teen != "1"){
		cout<<"Incorrect key! please try agian \n";
		}
	}
}
	if(fifteen == "2"){
		string ggc;
		cout<<"Do You Want to activate the bundle \n";
		cout<<"1. Auto renewal \n";
		cout<<"2. One time \n";
		cin>>ggc;
	if(ggc == "1" || ggc == "2"){
		string nnh;
		cout<<"Please Press 1 to confirm your subscription other key go back to main menu \n";
		cin>>net_puck;
	net_package_money = 150;
    if(net_puck==1 and balance >=net_package_money){
    	cout<<"you have activce the net bandel \n";
    	cout<<"your carrent balance is "<<balance - net_package_money<<" AFG";
	}
	
	if(net_package_money > balance){
		cout<<"sorry your balance is not enagh please try agian \n";
	}
	else if(nnh != "1"){
		cout<<"Incorrect key! please try agian \n";
		}
	}
	}
	}
	if(eight == "4"){
		string eighteen;
		cout<<"1. 15 Days 3GB Data bundle \n";
		cout<<"2. 15 Days 5GB Data bundle \n";
		cout<<"3. 15 Days 10GB Data bunle \n";
		cin>>eighteen;
	
	if(eighteen >= "1"){
		string ppt;
		cout<<"1. Auto renewal \n";
		cout<<"2. One time \n"; 
		cin>>ppt;
	if(ppt == "1" ||ppt == "2"){
		string a;
		cout<<"Please Press 1 to confirm your subscription other key go back to main menu \n";
		cin>>net_puck;
	net_package_money = 150;
    if(net_puck==1 and balance >=net_package_money){
    	cout<<"you have activce the net bandel \n";
    	cout<<"your carrent balance is "<<balance - net_package_money<<" AFG";
	}
	
	if(net_package_money > balance){
		cout<<"sorry your balance is not enagh please try agian \n";
	}
	
	if(a != "1"){
		cout<<"Incorrect key! please try agian \n";
	}
	}
	}
	}
	if(eight == "5"){
		string tone;
		cout<<"1.1GB for 110AFG \n";
		cout<<"2.4GB for 440AFG \n";
		cout<<"3.5GB for 550AFG \n";
		cout<<"4.6GB for 499AFG \n";
		cout<<"5.9GB for 599AFG \n";
		cout<<"6.13GB for 799AFG \n";
		cout<<"7.20GB for 999AFG \n";
		cout<<"8.30 GB for 1399AFG \n";
		cin>>tone;
	if(tone >= "1"){
		string ttow;
		cout<<"Do You Want to activate the bundle \n";
		cout<<"1. Auto renewal \n";
		cout<<"2. One time \n";
		cin>>ttow;
	if(ttow == "1" || ttow == "2"){
		string qsd;
		cout<<"Please Press 1 to confirm your subscription other key go back to main menu \n";
		cin>>net_puck;
	    net_package_money = 110;
    if(net_puck==1 and balance >=net_package_money){
    	cout<<"you have activce the net bandel \n";
    	cout<<"your carrent balance is "<<balance - net_package_money<<" AFG";
	}
	
	if(net_package_money > balance){
		cout<<"sorry your balance is not enagh please try agian \n";
	}
	else if(qsd != "1"){
		cout<<"Incorrect key! please try agian \n";
	}
	}
	}
	if(tone >= "2"){
		string hhd;
		cout<<"Do You Want to activate the bundle \n";
		cout<<"1. Auto renewal \n";
		cout<<"2. One time \n";
		cin>>hhd;
	if(hhd == "1" || hhd == "2"){
		string uuy;
		cout<<"Please Press 1 to confirm your subscription other key go back to main menu \n";
		cin>>net_puck;
	    net_package_money = 440;
    if(net_puck==1 and balance >=net_package_money){
    	cout<<"you have activce the net bandel \n";
    	cout<<"your carrent balance is "<<balance - net_package_money<<" AFG";
	}
	
	if(net_package_money > balance){
		cout<<"sorry your balance is not enagh please try agian \n";
	}
	else if(uuy != "1"){
		cout<<"Incorrect key! please try agian \n";
	}
	}
	}
	}
	if(eight == "6"){
		string tfour;
		cout<<"1.Facebook,WhatsApp,Instagram \n";
		cout<<"2.Facebook,WhatsApp \n";
		cin>>tfour;
	if(tfour =="1"){
		string tfive;
		cout<<"1.Dayily \n";
		cout<<"2.Weekly \n";
		cout<<"3.Monthly \n";
		cin>>tfive;
	if(tfive =="1"){
		string tsix;
		cout<<"1.150MB for 10AFG \n";
		cin>>tsix;
	if(tsix == "1"){
		string ggt;
		cout<<"Do You Want to activate the bundle \n";
		cout<<"1. Auto renewal \n";
		cout<<"2. One time \n";
		cin>>ggt;
	if(ggt =="1" || ggt =="2"){
	    cout<<"Please Press 1 to confirm your subscription other key go back to main menu \n";
	    cin>>net_puck;
	    net_package_money = 10;
    if(net_puck==1 and balance >=net_package_money){
    	cout<<"you have activce the net bandel \n";
    	cout<<"your carrent balance is "<<balance - net_package_money<<" AFG \n";
	}
	if(net_package_money > balance){
		cout<<"sorry your balance is not enagh please try agian \n";
	}
	if(tfour != "1"){
		cout<<"Incorrect key! please try agian \n";
	}
	}
	}
	}
	
	if(tfive == "2"){
		string tsiven;
		cout<<"1.400MB for 35AFG \n";
		cin>>tsiven;
	if(tsiven == "2"){
		string kkq;
	    cout<<"Do You Want to activate the bundle \n";
		cout<<"1. Auto renewal \n";
		cout<<"2. One time \n";
		cin>>kkq;
	if(kkq == "1" || kkq == "2"){
		
	    cout<<"Please Press 1 to confirm your subscription other key go back to main menu \n";	
	    cin>>net_puck;
	    net_package_money = 35;
    if(net_puck==1 and balance >=net_package_money){
    	cout<<"you have activce the net bandel \n";
    	cout<<"your carrent balance is "<<balance - net_package_money<<" AFG \n";
    	}
	if(net_package_money > balance){
		cout<<"sorry your balance is not enagh please try agian \n";
	}
	}
	}
	}
	
	if(tfive == "3"){
		string teight;
		cout<<"1. 1.5GB for 99AFG \n";
		cin>>teight;
	if(teight == "1"){
	    string zg; 
		cout<<"Do You Want to activate the bundle \n";
		cout<<"1. Auto renewal \n";
		cout<<"2. One time \n";
		cin>>zg;
	if(zg == "1" || zg == "2"){
		cout<<"Please Press 1 to confirm your subscription other key go back to main menu \n";	
	    cin>>net_puck;
		net_package_money = 100;
    if(net_puck==1 and balance >=net_package_money){
    	cout<<"you have activce the net bandel \n";
    	cout<<"your carrent balance is "<<balance - net_package_money<<" AFG \n";
    	}
	if(net_package_money > balance){
		cout<<"sorry your balance is not enagh please try agian \n";
	}
	if(teight != "1"){
	cout<<"Incorrect key! please try agian \n";
	}
	}
	}
	}
	}
	
	if(tfour == "2"){
		string tnine;
		cout<<"1.Dayily \n";
		cout<<"2.Weekly \n";
		cout<<"3.Monthly \n";
		cin>>tnine;
	if(tnine == "1"){
		string thirty;
		cout<<"1.65MB for 5 AFG \n";
		cin>>thirty;
	if(thirty == "1"){
		string fz;
		cout<<"Do You Want to activate the bundle \n";
		cout<<"1. Auto renewal \n";
		cout<<"2. One time \n";
		cin>>fz;
	if(fz == "1" || fz =="2"){
		cout<<"Please Press 1 to confirm your subscription other key go back to main menu \n";	
	    cin>>net_puck;
		net_package_money = 5;
    if(net_puck==1 and balance >=net_package_money){
    	cout<<"you have activce the net bandel \n";
    	cout<<"your carrent balance is "<<balance - net_package_money<<" AFG \n";
    	}
	if(net_package_money > balance){
		cout<<"sorry your balance is not enagh please try agian \n";
	}
    	
	if(thirty != "1"){
		cout<<"Incorrect key! please try agian \n";
	}
	}
	}
	}
	
	if(tnine == "2"){
		string tonee;
		cout<<"1.200MB for 20 AFG \n";
		cin>>tonee;
	if(tonee == "1"){
		string ddz;
		cout<<"Do You Want to activate the bundle \n";
		cout<<"1. Auto renewal \n";
		cout<<"2. One time \n";
		cin>>ddz;
	if(ddz == "1" || ddz== "2"){
	    cout<<"Please Press 1 to confirm your subscription other key go back to main menu \n";	
	    cin>>net_puck;
		net_package_money = 20;
    if(net_puck==1 and balance >=net_package_money){
    	cout<<"you have activce the net bandel \n";
    	cout<<"your carrent balance is "<<balance - net_package_money<<" AFG \n";	
    	}
	if(net_package_money > balance){
		cout<<"sorry your balance is not enagh please try agian \n";
	}
    	
	if(tonee != "1"){
		cout<<"Incorrect key! please try agian \n";
	}
	}
	}
	}
	
	if(tnine == "3"){
		string ttoww;
		cout<<"1. 1GB for 70 AFG \n";
		cin>>ttoww;
	if(ttoww == "1"){
		string hsw;
		cout<<"Do You Want to activate the bundle \n";
		cout<<"1. Auto renewal \n";
		cout<<"2. One time \n";
		cin>>hsw;
	if(hsw == "1" || hsw == "2"){
	    cout<<"Please Press 1 to confirm your subscription other key go back to main menu \n";		
	    cin>>net_puck;
		net_package_money = 70;
    if(net_puck==1 and balance >=net_package_money){
    	cout<<"you have activce the net bandel \n";
    	cout<<"your carrent balance is "<<balance - net_package_money<<" AFG \n";	
    	}
	if(net_package_money > balance){
		cout<<"sorry your balance is not enagh please try agian \n";
	}
	
	if(ttoww != "1"){
	cout<<"Incorrect key! please try agian \n";
	}
	}
	}
	}
	}
	}
	}
	
	if(seven == "2"){
		string e;
		cout<<"1.Hourly \n";
		cout<<"2.Daily \n";
		cout<<"3.Weekliy \n";
		cout<<"4.Monthly \n";
		cin>>e;
	if(e == "1"){
		string lmm;
		cout<<"1.Hourly 60 Mints@ 10 AFG \n";
		cin>>lmm;
	if(lmm == "1"){
		string va;
		cout<<"Do You Want to activate the bundle \n";
		cout<<"1. Auto renewal \n";
		cout<<"2. One time \n";
		cin>>va;
	if(va == "1" || va == "2"){
	    cout<<"Please Press 1 to confirm your subscription other key go back to main menu \n";		
	    cin>>net_puck;
		net_package_money = 10;
    if(net_puck==1 and balance >=net_package_money){
    	cout<<"you have activce the net bandel \n";
    	cout<<"your carrent balance is "<<balance - net_package_money<<" AFG \n";		
    	}
	if(net_package_money > balance){
		cout<<"sorry your balance is not enagh please try agian \n";
	}
	
	if(e != "1"){
		cout<<"Incorrect key! please try agian \n";
	}
		}
		}
		}
		
    if(e == "2"){
    	string tfourr;
        cout<<"1. 25Min for 15 AFG \n";
        cout<<"2. 100Min for 35 AFG \n";
        cout<<"3. 125Min+50 SMS for 40AFG \n";
        cin>>tfourr;
    if(tfourr == "1"){
    	string b;
    	cout<<"Do You Want to activate the bundle \n";
		cout<<"1. Auto renewal \n";
		cout<<"2. One time \n";
		cin>>b;
	if(b == "1" || b == "2"){
		cout<<"Please Press 1 to confirm your subscription other key go back to main menu \n";		
	    cin>>net_puck;
		net_package_money = 15;
    if(net_puck==1 and balance >=net_package_money){
    	cout<<"you have activce the net bandel \n";
    	cout<<"your carrent balance is "<<balance - net_package_money<<" AFG \n";
    	}
	if(net_package_money > balance){
		cout<<"sorry your balance is not enagh please try agian \n";
	}
	
    if(b != "1" || b != "2"){
    	cout<<"Incorrect key! please try agian \n";
	}
	}
	}
	
	if(tfourr == "2"){
		string fg;
	    cout<<"Do You Want to activate the bundle \n";
		cout<<"1. Auto renewal \n";
		cout<<"2. One time \n";	
		cin>>fg;
	if(fg == "1" || fg == "2"){
	    cout<<"Please Press 1 to confirm your subscription other key go back to main menu \n";		
	    cin>>net_puck;
		net_package_money = 35;
    if(net_puck==1 and balance >=net_package_money){
    	cout<<"you have activce the net bandel \n";
    	cout<<"your carrent balance is "<<balance - net_package_money<<" AFG \n";	
    	}
	if(net_package_money > balance){
		cout<<"sorry your balance is not enagh please try agian \n";
	}
    if(tfourr == "3"){
    	string ic;
    	cout<<"Do You Want to activate the bundle \n";
		cout<<"1. Auto renewal \n";
		cout<<"2. One time \n";	
		cin>>ic;
	if(ic == "1" || ic == "2"){
		cout<<"Please Press 1 to confirm your subscription other key go back to main menu \n";		
	    cin>>net_puck;
		net_package_money = 40;
    if(net_puck==1 and balance >=net_package_money){
    	cout<<"you have activce the net bandel \n";
    	cout<<"your carrent balance is "<<balance - net_package_money<<" AFG \n";	
	}
	
	if(net_package_money > balance){
		cout<<"sorry your balance is not enagh please try agian \n";
	}
	}
	}
	}
	}
	}
	
	if(e == "3"){
		string c;
		cout<<"1.159 Minutes for 45 AFG \n";
		cout<<"2.450 Minutes for 80 AFG \n";
		cin>>c;
	if(c == "1"){
		string d;
		cout<<"Do You Want to activate the bundle \n";
		cout<<"1. Auto renewal \n";
		cout<<"2. One time \n";
		cin>>d;
	if(d == "1" || d == "2"){
		cout<<"Please Press 1 to confirm your subscription other key go back to main menu \n";		
	    cin>>net_puck;
		net_package_money = 45;
    if(net_puck==1 and balance >=net_package_money){
    	cout<<"you have activce the net bandel \n";
    	cout<<"your carrent balance is "<<balance - net_package_money<<" AFG \n";	
    	}
	if(net_package_money > balance){
		cout<<"sorry your balance is not enagh please try agian \n";
	}

	if(d != "1" || d != "2"){
		cout<<"Incorrect key! please try agian \n";
	if(c == "2"){
		string ppv;
		cout<<"Do You Want to activate the bundle \n";
		cout<<"1. Auto renewal \n";
		cout<<"2. One time \n";
		cin>>ppv;
	if(ppv == "1" || ppv == "2"){
		cout<<"Please Press 1 to confirm your subscription other key go back to main menu \n";		
	    cin>>net_puck;
		net_package_money = 80;
    if(net_puck==1 and balance >=net_package_money){
    	cout<<"you have activce the net bandel \n";
    	cout<<"your carrent balance is "<<balance - net_package_money<<" AFG \n";	
	}
	
	if(net_package_money > balance){
		cout<<"sorry your balance is not enagh please try agian \n";
	}
	}
	}
	}
	}
	}
	}
	
	if(e == "4"){
		cout<<"coming soon \n";
	}
	}
	
	if(seven == "3"){
		string m;
		cout<<"1.Daily Mukammal \n";
		cout<<"2.weakly Mulammal \n";
		cout<<"3.Monthly All Net \n";
		cin>>m;
	if(m == "1"){
		string n;
		cout<<"1.100MB 50Min 20AFG \n";
		cout<<"2.500MB 100Min 45AFG \n";
		cin>>n;
	if(n == "1" ){
		string k;
		cout<<"Do you Want to active the bunle \n";
		cout<<"1.Auto reaewal \n";
		cout<<"2.One Time \n";
		cin>>k;
	if(k == "1" || k == "2"){
		cout<<"Please Press 1 to confirm your subscription other key go back to main menu \n";		
	    cin>>net_puck;
		net_package_money = 20;
    if(net_puck==1 and balance >=net_package_money){
    	cout<<"you have activce the net bandel \n";
    	cout<<"your carrent balance is "<<balance - net_package_money<<" AFG \n";	
	}
	
	if(net_package_money > balance){
		cout<<"sorry your balance is not enagh please try agian \n";
	}
	if(k != "1" && k != "2"){
		cout<<"sorry try agian \n";
	}
	if(k == "1" || k == "2"){
	}
	}
	}
	if(n == "2"){
		string jlj;
		cout<<"Do you Want to active the bumdle \n";
		cout<<"1.Auto reaewal \n";
		cout<<"2.One Time \n";
		cin>>jlj;
	if(jlj == "1" || jlj == "2"){
		cout<<"Please Press 1 to confirm your subscription other key go back to main menu \n";		
	    cin>>net_puck;
		net_package_money = 45;
    if(net_puck==1 and balance >=net_package_money){
    	cout<<"you have activce the net bandel \n";
    	cout<<"your carrent balance is "<<balance - net_package_money<<" AFG \n";
	}
	
	if(net_package_money > balance){
		cout<<"sorry your balance is not enagh please try agian \n";
	}
	}
	}
	}
	if(m == "2"){
		string tts;
		cout<<"1. 2000 EA 400MB 95AFG \n";
		cin>>tts;
		if(tts == "1"){
		string hf;
		cout<<"Do you Want to active the bumdle \n";
		cout<<"1.Auto reaewal \n";
		cout<<"2.One Time \n";
		cin>>hf;
	if(hf == "1" || hf == "2"){
		cout<<"Please Press 1 to confirm your subscription other key go back to main menu \n";		
	    cin>>net_puck;
		net_package_money = 45;
    if(net_puck==1 and balance >=net_package_money){
    	cout<<"you have activce the net bandel \n";
    	cout<<"your carrent balance is "<<balance - net_package_money<<" AFG \n";
	}
	
	if(net_package_money > balance){
		cout<<"sorry your balance is not enagh please try agian \n";
	}
	}
	}
	}
	if(m== "3"){
		string dfdf;
		cout<<"1. 500MB, 1500Min, 500SMS 299AFG \n";
		cout<<"2. 2GB,2000Min,2000SMS,450AFG \n";
		cout<<"3. 6GB, 1000Min, 1000SMS 799AFG \n";
		cin>>dfdf;
	if(dfdf == "1"){
		string fffr;
		cout<<"Do you Want to active the bumdle \n";
		cout<<"1.Auto reaewal \n";
		cout<<"2.One Time \n";
		cin>>fffr;
	if(fffr == "1" || fffr == "2"){
		cout<<"Please Press 1 to confirm your subscription other key go back to main menu \n";		
	    cin>>net_puck;
		net_package_money = 300;
    if(net_puck==1 and balance >=net_package_money){
    	cout<<"you have activce the net bandel \n";
    	cout<<"your carrent balance is "<<balance - net_package_money<<" AFG \n";
    	
	}
	
	if(net_package_money > balance){
		cout<<"sorry your balance is not enagh please try agian \n";
	}
	}
	}
	if(dfdf == "2"){
		string zee;
		cout<<"Do you Want to active the bumdle \n";
		cout<<"1.Auto reaewal \n";
		cout<<"2.One Time \n";
		cin>>zee;
	if(zee == "1" || zee == "2"){
		cout<<"Please Press 1 to confirm your subscription other key go back to main menu \n";		
	    cin>>net_puck;
		net_package_money = 450;
    if(net_puck==1 and balance >=net_package_money){
    	cout<<"you have activce the net bandel \n";
    	cout<<"your carrent balance is "<<balance - net_package_money<<" AFG \n";
	}
	
	if(net_package_money > balance){
		cout<<"sorry your balance is not enagh please try agian \n";
	}
	}
	}
	if(dfdf == "3"){
		string iin;
		cout<<"Do you Want to active the bumdle \n";
		cout<<"1.Auto reaewal \n";
		cout<<"2.One Time \n";
		cin>>iin;
	if(iin == "1" || iin == "2"){
		cout<<"Please Press 1 to confirm your subscription other key go back to main menu \n";		
	    cin>>net_puck;
		net_package_money = 800;
    if(net_puck==1 and balance >=net_package_money){
    	cout<<"you have activce the net bandel \n";
    	cout<<"your carrent balance is "<<balance - net_package_money<<" AFG \n";
	}
	
	if(net_package_money > balance){
		cout<<"sorry your balance is not enagh please try agian \n";
	}
	}
	}
	}
	}
	}
	else if(choose == "4"){
		string pq;
		cout<<"1. Roming Bundles \n";
		cout<<"2. PAYG Data \n";
		cout<<"3. Active Service and Bundles \n";
		cin>>pq;
	if(pq == "1"){
		string hx;
		cout<<"1. Monthly romming bundles \n";
	    cin>>hx;
	if(hx == "1"){
		string tl;
		cout<<"1. 1GB for 425AFG UAE,IRAN,Saudi Arabi \n";
		cout<<"2. 3GB for 1275 AFG uea,iran,Saudi Arabi \n";
		cin>>tl;
	if(tl == "1"){
		string yz;
		cout<<"Do You Want to activate the bundle \n";
		cout<<"1. Auto renewal \n";
		cout<<"2. One time \n";
	    cin>>yz;
	if(yz == "1"){
	   cout<<"Please press 1 to confirm your subscription other key go back to main menu \n";
	   cin>>net_puck;
       net_package_money = 425;
    if(net_puck==1 and balance >=net_package_money){
       cout<<"you have activce the net bandel \n";
       cout<<"your carrent balance is "<<balance - net_package_money<<" AFG";	
   }
	if(net_package_money > balance){
		cout<<"sorry your balance is not enagh please try agian \n";
	}
	if(yz == "2"){
		cout<<"Please press 1 to confirm your subscription other key go back to main menu \n";
		cin>>net_puck;
	    net_package_money = 425;
        if(net_puck==1 and balance >=net_package_money){
    	cout<<"you have activce the net bandel \n";
    	cout<<"your carrent balance is "<<balance - net_package_money<<" AFG";
    
	}
	
	if(net_package_money > balance){
		cout<<"sorry your balance is not enagh please try agian \n";
	}
	}
	}
	}
	
    if(tl == "2"){
    	string iv;
        cout<<"Do You Want to activate the bundle \n";
		cout<<"1. Auto renewal \n";
		cout<<"2. One time \n";
		cin>>iv;
	if(iv == "1"|| iv == "2"){
		cout<<"Please press 1 to confirm your subscription other key go back to main menu \n";
		cin>>net_puck;
	    net_package_money = 1275;
        if(net_puck==1 and balance >=net_package_money){
    	cout<<"you have activce the net bandel \n";
    	cout<<"your carrent balance is "<<balance - net_package_money<<" AFG";
	
	}
	
	if(net_package_money > balance){
		cout<<"sorry your balance is not enagh please try agian \n";
	}
	}
	}
	}
	
	}
	if(pq == "2"){
		cout<<"Coming Soon \n";
	}
	if(pq == "3"){
		cout<<"coming soon \n";
	}
	}
	if(choose == "5"){
		string qql;
		cout<<"1. Mukammal Silver \n";
		cout<<"2. Mukammal Golden \n";
		cout<<"3. Mukammal Platinum \n";
		cin>>qql;
	if(qql == "1"){
		string lol;
		cout<<"1. 1.5GB, 300 minutes for 200AFG \n";
	if(lol == "1"){
	
		string mdm;
		cout<<"Do You Want to activate the bundle \n";
		cout<<"1. Auto renewal \n";
		cout<<"2. One time \n";
		cin>>mdm;
	if(mdm == "1" || mdm == "2"){
		cout<<"Please press 1 to confirm your subscription other key go back to main menu \n";
		cin>>net_puck;
	    net_package_money = 200;
        if(net_puck==1 and balance >=net_package_money){
    	cout<<"you have activce the net bandel \n";
    	cout<<"your carrent balance is "<<balance - net_package_money<<" AFG";
	}
	
	if(net_package_money > balance){
		cout<<"sorry your balance is not enagh please try agian \n";
	}
	}
	}
	}
	if(qql == "2"){
		string vc;
		cout<<"1.3GB,500Min for 200AFG \n";
		cin>>vc;
	if(vc == "1"){
		string hov;
		cout<<"Do You Want to activate the bundle \n";
		cout<<"1. Auto renewal \n";
		cout<<"2. One time \n";
		cin>>hov;
	if(hov == "1" || hov == "2"){
		cout<<"Please press 1 to confirm your subscription other key go back to main menu \n";
		cin>>net_puck;
	    net_package_money = 500;
        if(net_puck==1 and balance >=net_package_money){
    	cout<<"you have activce the net bandel \n";
    	cout<<"your carrent balance is "<<balance - net_package_money<<" AFG";
	}
	
	if(net_package_money > balance){
		cout<<"sorry your balance is not enagh please try agian \n";
	}
	}
	}
	}
	if(qql == "3"){
		string ufu;
		cout<<"1. 8.5GB,1500 minutes for 1000AFG \n";
		cin>>ufu;
	if(ufu == "1"){
	    string csw;
		cout<<"Do You Want to activate the bundle \n";
		cout<<"1. Auto renewal \n";
		cout<<"2. One time \n";
		cin>>csw;
	if(csw == "1" || csw== "2"){
	cout<<"Please press 1 to confirm your subscription other key go back to main menu \n";
		cin>>net_puck;
	    net_package_money = 1000;
        if(net_puck==1 and balance >=net_package_money){
    	cout<<"you have activce the net bandel \n";
    	cout<<"your carrent balance is "<<balance - net_package_money<<" AFG";	
	}
	
	if(net_package_money > balance){
		cout<<"sorry your balance is not enagh please try agian \n";
	}
	}
	}
	}
	}
	else if(choose == "6"){
		string h;
		cout<<"Press \n";
		cout<<"1. Dari \n";
		cout<<"2. Pashtoo \n";
		cout<<"3. English \n";
		cin>>h;
	if(h == "1"){
		cout<<"Your Language changed to Dari \n";
	if(h == "2"){
		cout<<"Your Language changed to Pashtoo \n";
	if(h == "3"){
		cout<<"Your Language changed to Enlish \n";
	}
	}
	}
	else{
		cout<<"False try again \n";
	}
	}
	else{
		cout<<"False try again \n";
	}
	}
	}
	}

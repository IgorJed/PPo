#include <iostream>
using namespace std;
const int N=10;
void dodajOsobe(string *tabNazwisko,string *tabImie,string *tabIndeks, string nazwisko,string imie, string indeks)
{
    for(int i=0;i<N;i++){
        if(tabNazwisko[i] == ""){
            tabImie[i]=imie;
            tabIndeks[i]=indeks;
            tabNazwisko[i]=nazwisko;
            break;
        }
    }
}
void ustawObecnosc(string *tabNazwisko, bool *tabObecnosc,string *tabImie,string imie, string nazwisko, bool obecnosc)
{
    for(int i=0;i<N;i++){
        if(tabNazwisko[i]==nazwisko){
            if(tabImie[i]==imie){
                tabObecnosc[i]=obecnosc;
                break;
            } 
        }
    }
}
void drukuj(string *tabNazwisko,string *tabImie, string *tabIndeks, bool *tabObecnosc)
{
    cout<<"\nTablica obecnosci"<<endl;
    cout<<"[Nr][Indeks][Imie][Nazwisko]"<<endl;
    for(int i=0;i<N;i++){
        if(!(tabNazwisko[i] == "")){
            cout<<i+1<<" "<< tabIndeks[i]<<" "<<tabImie[i]<<" "<< tabNazwisko[i]<<" ";
            if(tabObecnosc[i])
                cout<<"obecny"<<endl;
            else
                cout<<"nieobecny"<<endl;;
        }
    }
}
void edytujOsobe(string *tabNazwisko,string *tabImie,string *tabIndeks, string imie,string nazwisko, string imieEdycja, string nazwiskoEdycja, string indeksEdycja)
{
    for(int i=0;i<N;i++){
        if(tabNazwisko[i]==nazwisko){
            if(tabImie[i]==imie){
                tabNazwisko[i]=nazwiskoEdycja;
                tabImie[i]=imieEdycja;
                tabIndeks[i]=indeksEdycja;
                break;
            }    
        } 
    }
}
void usunOsobe(string *tabNazwisko,string *tabImie,string *tabIndeks,bool *tabObecnosc, string imie, string nazwisko)
{
    for(int i=0;i<N;i++){
        if(tabNazwisko[i]==nazwisko && tabImie[i]==imie){

            int j;
            for(j=i; j<N-1; j++){
                if(tabNazwisko[j+1]=="") break;

                tabNazwisko[j]=tabNazwisko[j+1];
                tabImie[j]=tabImie[j+1];
                tabIndeks[j]=tabIndeks[j+1];
                tabObecnosc[j]=tabObecnosc[j+1];
            }
            tabNazwisko[j]="";
            tabImie[j]="";
            tabIndeks[j]="";
            tabObecnosc[j]=false;

            break;
        }
    }
}
int main()
//dodac usuwanie i edytacje osob + dodac imie i nr indeksu
// po usunieciu pozostale nazwiska podjezdzaja do gory
{
    int pom,p=1,pom2;
    string tabNazwisko[N],tabImie[N],tabIndeks[N];
    string indeks, nazwisko,imie,indeksEdycja,imieEdycja,nazwiskoEdycja;
    bool tabObecnosc[N]={0},obecnosc;
    do{
        cout<<"\nCo chcesz zrobic?";
        cout<<"\n1 - dodaj osobe";
        cout<<"\n2 - ustaw obecnosc";
        cout<<"\n3 - wydrukuj";
        cout<<"\n4 - edytuj dane osoby";
        cout<<"\n5 - usun osobe";
        cout<<"\n6 - zakoncz"<<endl;
        cin>>pom;
        switch(pom){
            case 1:
                cout<<"\npodaj imie: "; cin>>imie;
                cout<<"\npodaj nazwisko: "; cin>>nazwisko;
                cout<<"\npodaj indeks: "; cin>>indeks;
                dodajOsobe(tabNazwisko,tabImie,tabIndeks, nazwisko,imie,indeks);
                break;
            case 2:
                cout<<"\nPodaj nazwisko: ";
                cin>>nazwisko;
                cout<<"\nPodaj imie: ";
                cin>>imie;
                cout<<"\npodaj obecnosc(1-obecny, 0-nieobecny): ";
                cin>> obecnosc;
                ustawObecnosc(tabNazwisko,tabObecnosc,tabImie,imie,nazwisko,obecnosc);
                break;
            case 3:
                drukuj(tabNazwisko,tabImie,tabIndeks,tabObecnosc);
                break;
            case 4:
                cout<<"\nPodaj nazwisko osoby do edycji: ";
                cin>>nazwisko;
                cout<<"\nPodaj imie osoby do edycji: ";
                cin>>imie;
                cout<<"\n\nPodaj dane do zmiany: ";
                cout<<"\nimie: ";
                cin>>imieEdycja;
                cout<<"\nnazwisko :";
                cin>>nazwiskoEdycja;
                cout<<"\nindeks: ";
                cin>>indeksEdycja;
                edytujOsobe(tabNazwisko,tabImie,tabIndeks,imie,nazwisko,imieEdycja,nazwiskoEdycja,indeksEdycja);
                break;
            case 5:
                cout<<"\nPodaj nazwisko osoby do usuniecia: ";
                cin>>nazwisko;
                cout<<"\nPodaj imie osoby do usuniecia: ";
                cin>>imie;
                usunOsobe(tabNazwisko,tabImie,tabIndeks,tabObecnosc,imie,nazwisko);
                break;
            case 6:
                p=0;
                break;
            default:
                cout<<"\nPodano nieodpowiednia opcje! podaj ponownie"<<endl;
                break;
        }
    }while(p);

    return 0;
}
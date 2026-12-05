//https://www.codewars.com/kata/576bb71bbbcf0951d5000044/train/cpp

#include <vector>

std::vector<int> countPositivesSumNegatives(std::vector<int> input)
{
  if (input.empty()){
    return {};
  }
  int Liczbydodatnie = 0;
  int Liczbyujemne =  0;
  for (int liczba : input){
     if (liczba > 0){
       Liczbydodatnie++;
  }
  else if(liczba < 0){
     Liczbyujemne += liczba;
}
 
  }
     return {Liczbydodatnie, Liczbyujemne};
  }

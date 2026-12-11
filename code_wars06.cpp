//https://www.codewars.com/kata/5583090cbe83f4fd8c000051/train/cpp
std::vector<int> digitize(unsigned long n) 
{        
  std::vector<int> swap;
if ( n == 0){
  return{0};
  }
  while ( n > 0){
    swap.push_back(n % 10);
   n = n / 10;
  }
  
  
  return swap;
}

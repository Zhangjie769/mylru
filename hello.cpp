#include <iostream>
#include <map>
#include <bits/stdc++.h>
class LRU{
private:
int cap;
std::list<std::pair<int,int>> dll;         //第一个值存储值，第二个值存储键
std::unordered_map<int ,std::list<std::pair<int,int>>::iterator> mp;
public:
LRU(int capacity):cap(capacity){}
int get(int key){
    if(mp.end()==mp.find(key)){
      return -1;
    }
else {
dll.splice(dll.begin(),dll,mp.find(key)->second);
std::cout<< dll.begin()->first<<std::endl;
return 0;
}

    }
int push(int key,int value)
{
if(mp.end()!=mp.find(key))
{
  auto it =mp.find(key)->second;
  dll.splice(dll.begin(),dll,it);
  it->first=value;
}
else
{if(cap==0)
  {auto it=mp.find(dll.back().second);
    mp.erase(it);
    dll.erase(dll.end()--);
    dll.push_front({value,key});
  }
else {
dll.push_front({value,key});
mp[key]=dll.begin();



}


}

 return 0; 
}


};
int main() {

  LRU msg(5);
msg.push(1,2);
msg.push(2,3);
msg.get(2);
msg.push(3,4);
msg.get(1);
  return 0;  
}

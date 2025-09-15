#include <iostream>
#include <thread>
#include <mutex>
std::mutex mtx;
int counter = 0;
void increment(int id) {
    for(int i = 0; i < 1000; i++) {
        mtx.lock();       
        counter++;
        mtx.unlock();     
    }
    std::cout << "Thread " << id << " finished\n";
}
int main() {
    std::thread t1(increment, 1);
    std::thread t2(increment, 2);
    t1.join();
    t2.join();
    std::cout << "Final counter value: " << counter << std::endl;
    return 0;
}

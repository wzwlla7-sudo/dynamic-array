#include <iostream>
#include <cstdint>
#include <chrono>
extern "C" void funce1(void *poi1,void *poi2,uint64_t size);
template<typename taipe>
class cless{
    public:
    uint64_t size=0;
    uint64_t inusenow=0;
    taipe *pointr;
    cless(taipe arg1){
        size=512;
        pointr=new taipe[size];
        inusenow=0;
    }
    void resize(int typ,float coeff){
        taipe *oldpoi=pointr;
        if((typ==1)&&(coeff>1.05)){
        float vall1=coeff*1000;
        int vall2= (int) vall1;
        size=(size*vall2)/1000;
        }else if(!(typ==1)){
            size=size+(int) coeff;
        }
        size=((size/512)+1)*512;
        taipe *temp=new taipe[size];
        pointr=temp;
        funce1(oldpoi,pointr,inusenow*sizeof(taipe));
        delete[] oldpoi;
    }
    void add_value(taipe val){
        if(!(size>(inusenow+3))){
            this->resize(1,2.0);
        }
        pointr[inusenow]=val;
        inusenow++;
    }
};
int main(){
    cless cl1(uint64_t{});
    for(uint64_t axu=0;axu<1000000000;axu++){
        cl1.add_value(axu*axu);
    }
    auto start = std::chrono::high_resolution_clock::now();
    cl1.resize(2,1);
    auto end = std::chrono::high_resolution_clock::now();
    auto duration = std::chrono::duration_cast<std::chrono::microseconds>(end - start);
    std::cout << "Time: " << duration.count() << " µs\n";
    std::cout <<cl1.pointr[51] <<"  , " <<cl1.pointr[713]<<"  , "<<cl1.pointr[999999999] <<'\n';
    std::cout <<cl1.size<<"\n";
    return 0;
}
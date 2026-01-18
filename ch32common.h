#ifndef __ch32common_h
  #define __ch32common_h
  
  
  #define SetBit(BIT, BYTE)    (BYTE |= (1<<BIT))
  #define ClearBit(BIT, BYTE)  (BYTE &= ~(1<<BIT))
  #define IsHigh(BIT, BYTE)    (BYTE & (1<<BIT)) != 0
  #define IsLow(BIT, BYTE)     (BYTE & (1<<BIT)) == 0
  #define NOP()                 asm volatile ("nop"::)
  #define ABS(a)                ((a) < 0 ? -(a) : (a))
  #define SIGN(x)               (x)==0?0:(x)>0?1:-1
  #define limit(v, l, h)        ((v) > (h)) ? (h) : ((v) < (l)) ? (l) : (v)
  #define inBounds(v, l, h)        ((v) > (h)) ? (0) : ((v) < (l)) ? (0) : (1)

  // for linear remapping of number ranges, see arduino map()
  // think of a line, between Il,Ol and Ih,Oh, this solves the y for given x position
  #define RangeRemap(v,Il,Ih,Ol,Oh) (((((v)-(Il))*((Oh)-(Ol)))/((Ih)-(Il)))+(Ol))

  #define IsDigit(C)  (((C)>='0') && ((C)<='9'))

  // for bounded ramping
  #define RampUp(k,top)  (((k)<(top))?(k++):(k+=0))
  #define RampDown(k,bot) (((k)>(bot))?(k--):(k+=0))

  #define CharIsHex(A) (( ((A)>='A')&&((A)<='F') )||( ((A)>='0')&&((A)<='9') ))?1:0
  #define NibToBin(A)  (((A)>'9')?((A)-'7'):((A)-'0'))


#endif

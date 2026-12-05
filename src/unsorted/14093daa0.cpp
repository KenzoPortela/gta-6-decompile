#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14093daa0.h"
#include "unsorted/1408fc920.h"
#include "unsorted/14093db40.h"
#include "unsorted/140a11e10.h"

void class_146377630::sub_14093daa0()
{
    this->f0x170_32 = 0x1ffff;
    this->f0x174_8 = 0;
    this->f0x176_32 = 0;
    this->f0x17c_32 = 0xffffffff;
    *(v256_u *)(((char *)((void *)this)) + 416) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 384) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 425) = v256(0, 0, 0, 0);
    this->f0x1d8_32 = 0;
    this->f0x1dc_32 = 0x1ffff;
    this->f0x1e0_16 = 0;
    this->f0x1e4_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 496) = 0;
    this->f0x2a8_64 = 0;
    if (this->f0x8_64 >= 16) {
        sub_140a122c0(((struct s_140a122c0_0 *)(((char *)((void *)this)) + 64)));
    }
    sub_14093db40(this); return;
}

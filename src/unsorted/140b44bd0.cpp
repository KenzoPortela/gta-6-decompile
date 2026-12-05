#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140b44bd0.h"
#include "unsorted/140001000.h"
#include "unsorted/140b44b60.h"
#include "unsorted/1455db8cc.h"

struct class_1463ccb30 *class_1463ccb30::ctor()
{
    this->vt = ((struct class_1463ccb30_vtbl *)((void *)&g_1463ccb30));
    this->f0x8_64 = 0;
    this->f0x10_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x18_32 = 0;
    }
    this->f0x1c_32 = 0xffffffff;
    this->f0x20_64 = 0x3f80000000000000;
    *(uint128_u *)(((char *)((void *)this)) + 40) = 0;
    this->f0x38_64 = 0x3f59999a3f800000;
    this->f0x50_64 = 0x3f8000003f800000;
    this->f0x58_32 = 0x3f800000;
    this->f0x5c_16 = 257;
    return this;
}

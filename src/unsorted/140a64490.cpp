#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140a64490.h"
#include "unsorted/140057650.h"
#include "unsorted/1408e9f90.h"
#include "unsorted/1419e4b80.h"
#include "unsorted/144ed0ab0.h"

void class_1465bcd70::vf1()
{
    uint32_t v1;
    void *v2, *v4;
    uint64_t v3;

    this->sub_140a644e0();
    v1 = this->f0x14_32;
    if (v1 != 0) {
        v2 = (void *)this->f0x18_64;
        v3 = 0;
        for (;;) {
            v4 = *(ptr_u *)(((char *)(v2)) + v3);
            VCALL(v4, 3)(v4);
            v3 = v3 + 8;
            if ((uint64_t)v1 << 3 == v3) break;
        }
    }
    return;
}

struct class_14659e650 *class_14671a118__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146ddf4f0));
}

void class_1465bcd70::sub_140a644e0()
{
    uint64_t v1, v3;
    struct class_146641680 *v2;

    this->f0x58_32 = 0;
    ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(*(uint32_u *)(this->f0x8_64 + 48),   &v1);
    this->f0x5c_32 = v1;
    v2 = (struct class_146641680 *)this->f0x8_64;
    if (v2->f0x80_8 == 1) {
        ((void (*)(FD_ANYARGS))sub_1419e4b80)(v2->f0x30_32,   &v3);
        this->f0x5c_32 = this->f0x5c_32 - (uint32_t)v3;
    }
    this->f0x90_32 = 0;
    return;
}

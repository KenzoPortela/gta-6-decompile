#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140795da0.h"
#include "unsorted/1400ea7f0.h"
#include "unsorted/1401083f0.h"
#include "unsorted/14054ae20.h"
#include "unsorted/1409ca860.h"

void class_1466d1340::vf1()
{
    uint32_t v1, v3, v4, v5, v6, v7;
    uint64_t v2;

    v1 = this->f0x188_32;
    if (v1 <= 2) {
        v2 = (uint64_t)v1 << 2;
        v3 = *(uint32_u *)(g_1466d2614 + v2);
        v4 = *(uint32_u *)(g_1466d2620 + v2);
        v5 = *(uint32_u *)(g_1466d262c + v2);
        v6 = *(uint32_u *)(g_1466d2638 + v2);
        v7 = *(uint32_u *)(g_1466d2644 + v2);
        this->f0x30_32 = *(uint32_u *)(g_1466d2608 + v2);
        this->f0x70_32 = v3;
        this->f0xb0_32 = v4;
        this->f0xf0_32 = v5;
        this->f0x130_32 = v6;
        this->f0x170_32 = v7;
    }
    return;
}

void class_1466d1480::vf1(struct s_1400eb5c0_0 *a2)
{
    ((struct class_1466d1340 *)((struct class_1466d1340 *)this))->vf1();
    if (__builtin_expect(!!(this->f0x1a8_8 != 0), 0)) {
        return;
    }
    sub_1409cab00(((struct s_14002b5a0_0 *)(((char *)((void *)this)) + 432)), ((void *)(a2->f0x58_64)), a2->f0x60_32); return;
}

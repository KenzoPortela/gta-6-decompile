#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140b1fde0.h"
#include "unsorted/14052f920.h"
#include "unsorted/14052fa20.h"
#include "unsorted/140d1a020.h"

struct s_140b1fde0_0 *sub_140b1fde0(struct s_140b1fde0_0 *a1, struct s_140b1fde0_1 *a2)
{
    *(uint128_u *)a1 = 0;
    ((struct class_1461ac380 *)((struct class_1461ac380 *)&a1->f0x10_64))->ctor_2(a2->f0x8_64);
    a1->f0x10_64 = (uint64_t)&g_14658ff50;
    a1->f0x20_64 = 0;
    a1->f0x28_32 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 48) = 0;
    a1->f0x40_32 = 0;
    a1->f0x44_16 = 5;
    a1->f0x46_32 = 0;
    a1->f0x4a_8 = 0;
    a1->f0x4b_16 = 1535;
    a1->f0x4d_8 = 0;
    ((struct class_1461ac380 *)((struct class_1461ac380 *)a2))->dtor();
    return a1;
}

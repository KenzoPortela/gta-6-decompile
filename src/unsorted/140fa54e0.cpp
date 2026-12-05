#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140fa54e0.h"
#include "unsorted/140007980.h"
#include "unsorted/140018d40.h"
#include "unsorted/14002fb50.h"
#include "unsorted/140034db0.h"
#include "unsorted/140066af0.h"
#include "unsorted/140070400.h"
#include "unsorted/140188d30.h"
#include "unsorted/14020c490.h"
#include "unsorted/140215840.h"
#include "unsorted/1403f7e30.h"
#include "unsorted/140439b40.h"
#include "unsorted/14047ee80.h"
#include "unsorted/140a8f3b0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e3f350.h"
#include "unsorted/1453b5fd0.h"
#include "unsorted/1453b9a20.h"

struct class_1466508f0 *class_1466508f0::deleting_dtor(uint32_t a2)
{
    struct s_140fa54e0_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v7;
    bool v8;

    sub_140fa55c0(this);
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v1->f0x10_32 = v1->f0x10_32 - 1;
    v6 = v4 & 0x1ffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v6 << 2)) = ((uint32_t)v5 & 0x1ffff) | (v4 & 0xfffe0000);
        v7 = v1->f0x20_64;
        v8 = v5 == v7;
        v1->f0x20_64 = v8 ? ((v5 & 0xffffffff00000000) | v6) + 0x100000000 : v7;
        if (v5 != v7) {
            v5 = v8 ? v5 : v7;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

void sub_140fa55c0(struct class_1466508f0 *a1)
{
    struct s_140fa55c0_32 *v1;
    uint32_t v2;
    struct s_140fa55c0_33 *v3;
    uint16_t v4;
    uint64_t v5, v6;

    sub_140a8f7d0(a1);
    v1 = (struct s_140fa55c0_32 *)a1->f0x370_64;
    if (v1 != NULL) {
        v2 = v1->f0x30_32;
        v1->f0x30_32 = v2 - 1;
        if (v2 == 1) {
            sub_144e3f350(v1);
            sub_144d9c130(((uint64_t)(v1)));
        }
    }
    a1->f0x2e8_64 = (uint64_t)&g_1466596e0;
    a1->f0x2f8_64 = (uint64_t)&g_1466dff70;
    if (a1->f0x310_64 != 0) {
        v3 = (struct s_140fa55c0_33 *)sub_1453b9a20(((struct class_1466dff70 *)(((char *)((void *)a1)) + 760)));
        if (v3 != NULL) {
            v4 = a1->f0x308_16;
            if (v4 != 0) {
                v5 = 0;
                do {
                    sub_1453b5fd0(v3->f0x1790_32, ((void *)(v3->f0x1798_64)), *(uint32_u *)(a1->f0x300_64 + (v5 << 2)), a1->f0x310_64);
                    v5 = v5 + 1;
                } while (v4 != v5);
            }
        }
    }
    a1->f0x308_16 = 0;
    a1->f0x318_64 = 0;
    a1->f0x2f8_64 = (uint64_t)&g_146187b70;
    if (a1->f0x30a_16 != 0) {
        v6 = a1->f0x300_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
    }
    ((struct class_14633ab50 *)((struct class_14633ab50 *)((uint64_t)a1 + 640)))->dtor();
    ((struct class_1466503a0 *)((struct class_1466503a0 *)a1))->dtor(); return;
}

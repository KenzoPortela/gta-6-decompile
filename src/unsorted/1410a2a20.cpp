#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1410a2a20.h"
#include "unsorted/140003fc0.h"
#include "unsorted/140007980.h"
#include "unsorted/140066af0.h"
#include "unsorted/140070400.h"
#include "unsorted/140188d30.h"
#include "unsorted/14020c490.h"
#include "unsorted/140215840.h"
#include "unsorted/140fed4c0.h"

struct class_1465d15b0 *class_1465d15b0::vf0(uint32_t a2)
{
    struct s_1410a2a20_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v7;
    bool v8;

    this->sub_1410a2b00();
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
    if (__builtin_expect(!!(v1->f0x18_64 != 0), 0)) {
        sub_140189080(v1, this);
    }
    return this;
}

void class_1465d15b0::sub_1410a2b00()
{
    struct s_1410a2b00_32 *v1;
    uint32_t v2, v3;

    v1 = (struct s_1410a2b00_32 *)this->f0x250_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = v1->f0x8_32;
        v1->f0x8_32 = v2 - 1;
        if (v2 == 1) {
            VCALL(v1, 1)(v1);
            v3 = v1->f0xc_32;
            v1->f0xc_32 = v3 - 1;
            if (v3 == 1) {
                VCALL(v1, 2)(v1);
            }
        }
    }
    ((struct class_1466503a0 *)((struct class_1466503a0 *)this))->dtor(); return;
}

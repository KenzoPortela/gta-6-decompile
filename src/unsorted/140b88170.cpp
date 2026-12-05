#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140b88170.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/140188d30.h"
#include "unsorted/1401d5fa0.h"
#include "unsorted/14020c490.h"
#include "unsorted/140216790.h"
#include "unsorted/1409487d0.h"
#include "unsorted/140a2a6c0.h"
#include "unsorted/140b882c0.h"
#include "unsorted/1450cb0e0.h"

struct class_1466d7820 *class_1466d7820::deleting_dtor(uint32_t a2)
{
    struct s_140b88170_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v7;
    bool v8;

    sub_140b88250(this);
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

void sub_140b88250(struct class_1466d7820 *a1)
{
    struct s_1450cb0e0_0 *v1;

    sub_140a2ab30(((struct class_146400d50 *)(((char *)((void *)a1)) + 904)));
    sub_14094b3c0(((struct class_146400d50 *)(((char *)((void *)a1)) + 880)));
    sub_140b882c0(((struct s_1403b3ee0_32 *)(((char *)((void *)a1)) + 816)));
    sub_140b882c0(((struct s_1403b3ee0_32 *)(((char *)((void *)a1)) + 768)));
    v1 = (struct s_1450cb0e0_0 *)a1->f0x2c8_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)a1)) + 712);
    }
    a1->f0x2c8_64 = 0;
    ((struct class_1465f5630 *)((struct class_1465f5630 *)a1))->dtor(); return;
}

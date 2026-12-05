#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140d28f20.h"
#include "unsorted/140007980.h"
#include "unsorted/140031d50.h"
#include "unsorted/14005b600.h"
#include "unsorted/1400fe9c0.h"
#include "unsorted/140188d30.h"
#include "unsorted/14031a940.h"
#include "unsorted/14043b750.h"
#include "unsorted/1410f5fd0.h"
#include "unsorted/142139c90.h"
#include "unsorted/143774b40.h"
#include "unsorted/144a687a0.h"
#include "unsorted/144a68c20.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144e929d0.h"
#include "unsorted/145224170.h"

void sub_140d28f20(struct s_140d29000_0 *a1)
{
    struct s_140d28f20_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v7;
    bool v8;

    if (a1 == NULL) {
        return;
    }
    sub_140d29000(a1);
    v1 = *(ptr_u *)&g_14a04ec10;
    v2 = ((uint64_t)a1 - v1->f0x0_64) / v1->f0x8_32;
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
        sub_140189080(v1, a1); return;
    }
    return;
}

void sub_140d29000(struct s_140d29000_0 *a1)
{
    uint32_t v1;
    struct s_140d29000_32 *v2;
    struct s_140d29000_33 *v3;
    uint64_t v4, v5;

    if (a1->f0xc90_16 != 0xffff) {
        sub_142139c90(a1->f0xc90_32);
        a1->f0xc90_64 = 0x20ffffffff;
    }
    v1 = a1->f0xabc_32;
    if ((~v1 & 0x3fffff) != 0) {
        v2 = (struct s_140d29000_32 *)sub_144e929d0(v1);
        if (v2 != NULL) {
            v3 = (struct s_140d29000_33 *)v2->f0xf8_64;
            if (v3 != NULL) {
                v3->f0x8da_16 = v3->f0x8da_16 - 1;
                sub_143774b40(v2, a1);
                if (a1->f0xaa0_64 == 0 || ((uint8_t)a1->f0xca0_32 & 1) != 0) {
                    v4 = v2->f0xf8_64 + 2264;
                    *(uint16_u *)v4 = *(uint16_u *)v4 - 1;
                }
            }
        }
        if (a1->f0xaa0_64 != 0 && ((uint8_t)a1->f0xca0_32 & 1) == 0) {
            sub_1410f65f0((void *)a1 + 2720, (void *)a1 + 2748);
        }
        sub_144a68c20(a1);
    }
    sub_144a687a0(a1);
    sub_14043b750(a1->f0xc38_64, 0);
    sub_14043b750(a1->f0xc40_64, 0);
    a1->f0xb34_32 = 0;
    v5 = a1->f0xb38_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    a1->f0xb30_32 = 0;
    a1->f0xb38_64 = 0;
    sub_145224170(a1->f0xb20_64); return;
}

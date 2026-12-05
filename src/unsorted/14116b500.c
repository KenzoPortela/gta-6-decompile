#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14116b500.h"
#include "unsorted/140001000.h"
#include "unsorted/140003340.h"

void sub_14116b500(struct s_14116b500_0 *a1, uint64_t a2)
{
    uint32_t v1, v3, v4, v5, v6, v7, v9, v11;
    struct s_14116b500_33 *v2;
    uint64_t v8;
    struct s_14116b500_32 *v10;

    v1 = a1->f0x10_32;
    if (v1 != 0x1ffff) {
        v2 = *(ptr_u *)&g_14abb6918;
        v3 = v1 & 0xfffe0000;
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v4 << 2));
        v6 = ~v5 & v2->f0x30_32;
        v7 = v5 & 0x7fe0000;
        if ((v6 != 0 || v7 != v3) && ((v6 == 0) & (v7 == v3)) != 1) {
            v8 = 0;
        } else {
            v8 = v4 * v2->f0x8_32 + v2->f0x0_64;
        }
    } else {
        v8 = 0;
    }
    if (v8 == a2) {
        return;
    }
    if (a2 == 0) {
        v9 = 0x1ffff;
    } else {
        v10 = *(ptr_u *)&g_14abb6918;
        v11 = (uint32_t)((a2 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
        v9 = (*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) & 0xfffe0000) | v11;
    }
    a1->f0x10_32 = v9;
    return;
}

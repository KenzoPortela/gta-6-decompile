#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140007980.h"
#include "unsorted/140188d30.h"

void sub_140007980(struct s_140007980_0 *a1)
{
    uint32_t v1, v5, v10, v14;
    uint64_t v2, v3, v6, v7, v8, v11, v12, v15, v16, v17;
    struct s_140007980_32 *v4;
    bool v9, v18;
    struct s_140007980_33 *v13;

    v1 = (((uint32_t)a1->f0x24_8 & 3) << 16) | a1->f0x20_16;
    if (v1 != 0) {
        v2 = *(uint64_u *)&g_1498cc2d8;
        if (v2 != 0) {
            v3 = v2 + (uint64_t)v1 * 48 - 48;
            sub_140007980(v3);
            v4 = *(ptr_u *)&g_1498cc210;
            v5 = (v3 - v4->f0x0_64) / v4->f0x8_32;
            v6 = v4->f0x28_64 + (v5 >> 3);
            *(uint8_t *)v6 = *(uint8_t *)v6 & ~(uint8_t)((uint32_t)1 << ((uint8_t)v5 & 7));
            v7 = v4->f0x20_64;
            v4->f0x10_32 = v4->f0x10_32 - 1;
            for (;;) {
                *(uint32_u *)(v4->f0x0_64 + v4->f0x8_32 * v5) = v7;
                v8 = v4->f0x20_64;
                v9 = v7 == v8;
                v4->f0x20_64 = v9 ? ((v7 & 0xffffffff00000000) + 0x100000000) | v5 : v8;
                if (v7 != v8) {
                    v7 = v9 ? v7 : v8;
                } else {
                    break;
                }
            }
            if (v4->f0x18_64 != 0) {
                sub_140189080(v4, v3);
            }
        }
    }
    v10 = ((a1->f0x24_32 & 0xc) << 14) | a1->f0x22_16;
    if (v10 == 0) {
        return;
    }
    v11 = *(uint64_u *)&g_1498cc2d8;
    if (v11 == 0) {
        return;
    }
    v12 = v11 + (uint64_t)v10 * 48 - 48;
    sub_140007980(v12);
    v13 = *(ptr_u *)&g_1498cc210;
    v14 = (v12 - v13->f0x0_64) / v13->f0x8_32;
    v15 = v13->f0x28_64 + (v14 >> 3);
    *(uint8_t *)v15 = *(uint8_t *)v15 & ~(uint8_t)((uint32_t)1 << ((uint8_t)v14 & 7));
    v16 = v13->f0x20_64;
    v13->f0x10_32 = v13->f0x10_32 - 1;
    for (;;) {
        *(uint32_u *)(v13->f0x0_64 + v13->f0x8_32 * v14) = v16;
        v17 = v13->f0x20_64;
        v18 = v16 == v17;
        v13->f0x20_64 = v18 ? ((v16 & 0xffffffff00000000) + 0x100000000) | v14 : v17;
        if (v16 != v17) {
            v16 = v18 ? v16 : v17;
        } else {
            break;
        }
    }
    if (v13->f0x18_64 != 0) {
        sub_140189080(v13, v12); return;
    }
    return;
}

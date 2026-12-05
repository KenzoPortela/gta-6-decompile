#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1408f65b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/1400548c0.h"
#include "unsorted/1400bc5a0.h"
#include "unsorted/140132370.h"
#include "unsorted/14014ede0.h"
#include "unsorted/140188d30.h"
#include "unsorted/140c204c0.h"
#include "unsorted/143f2cb60.h"
#include "unsorted/144e7f410.h"
#include "unsorted/144ecac80.h"
#include "unsorted/14525bad0.h"
#include "unsorted/1452efde0.h"
#include "unsorted/145560970.h"
#include "unsorted/1455db8cc.h"

void sub_1408f65b0(struct s_1408f65b0_0 *a1, uint32_t a2, uint64_t a3, uint32_t a4, uint64_t a5)
{
    struct s_1408f65b0_34 *v1;
    uint8_t v2, v4, v14;
    uint64_t v3, v6, v7, v8, v10, v22, v23, v24;
    struct s_1408f65b0_32 *v5;
    bool v9, v25;
    void *v11, *v13, *v15, *v16;
    uint32_t v12, v17, v19, v20, v21;
    struct s_1408f65b0_33 *v18;
    uint8_t local_45;
    uint32_t local_44;

    v1 = (struct s_1408f65b0_34 *)a5;
    v2 = v1->f0x2_8;
    v3 = *(uint64_u *)(a1->f0x40_64 + (uint64_t)(uint32_t)(int8_t)(uint8_t)(a3 >> 16) * 72 + 16) + (uint64_t)(uint32_t)(int16_t)a3 * 336;
    v4 = *(uint8_t *)(v3 + 321);
    v5 = *(ptr_u *)&g_1499aad38;
    v6 = v5->f0x20_64;
    for (;;) {
        if ((uint32_t)v6 == 0x1fffe) break;
        v7 = (uint64_t)(uint32_t)v6 << 2;
        v8 = v5->f0x20_64;
        v9 = v6 == v8;
        v5->f0x20_64 = v9 ? (*(uint32_u *)(v5->f0x28_64 + v7) & 0x1ffff) | (v6 & 0xffffffff00000000) : v8;
        if (v6 == v8) {
            v5->f0x10_32 = v5->f0x10_32 + 1;
            v10 = v5->f0x28_64 + v7;
            *(uint32_u *)v10 = *(uint32_u *)v10 | v5->f0x30_32;
            v11 = (void *)v5->f0x0_64;
            if (v11 == NULL) break;
            v12 = v5->f0x8_32;
            local_45 = v4;
            local_44 = a4;
            v13 = v11 + v12 * (uint32_t)v6;
            if (v5->f0x18_64 != 0) {
                sub_14004c030(v5, v13);
                a3 = (uint32_t)a3;
            }
            v14 = *(uint8_t *)(v3 + 323);
            *(ptr_u *)v13 = a1;
            v15 = v13 + 8;
            *(uint64_u *)v15 = 6400;
            sub_1408f67f0(v13 + 0x9610, a1, a3, v2);
            *(ptr_u *)(v13 + 0x9638) = v1;
            *(uint32_u *)(v13 + 0x9640) = 0;
            *(uint32_u *)(v13 + 0x9644) = 0;
            *(uint32_u *)(v13 + 0x9648) = 0;
            v16 = v13 + 0x964c;
            *(uint32_u *)v16 = 1;
            *(uint32_u *)(v13 + 0x9650) = a2;
            *(uint32_u *)(v13 + 0x9654) = a4;
            *(uint8_t *)(v13 + 0x9658) = v4;
            *(uint8_t *)(v13 + 0x9659) = v14;
            *(uint128_u *)(v13 + 0x9628) = 0;
            sub_1408f68c0(v13);
            v17 = *(uint32_u *)v16;
            *(uint32_u *)v16 = v17 - 1;
            if (v17 != 1) {
                return;
            }
            *(uint64_u *)v15 = 6400;
            v18 = *(ptr_u *)&g_1499aad38;
            v19 = ((uint64_t)v13 - v18->f0x0_64) / v18->f0x8_32;
            v20 = (*(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2)) & 0xfffe0000) | v19;
            v21 = v20 < 0xfffe0000 ? v20 + 0x20000 : (v19 & 0x1ffff) | 0x20000;
            v22 = v18->f0x20_64;
            v18->f0x10_32 = v18->f0x10_32 - 1;
            v23 = v21 & 0x1ffff;
            for (;;) {
                *(uint32_u *)(v18->f0x28_64 + (v23 << 2)) = ((uint32_t)v22 & 0x1ffff) | (v21 & 0xfffe0000);
                v24 = v18->f0x20_64;
                v25 = v22 == v24;
                v18->f0x20_64 = v25 ? (v22 & 0xffffffff00000000) + v23 + 0x100000000 : v24;
                if (v22 != v24) {
                    v22 = v25 ? v22 : v24;
                } else {
                    break;
                }
            }
            if (v18->f0x18_64 != 0) {
                sub_140189080(v18, v13); return;
            }
            return;
        }
        v6 = v9 ? v6 : v8;
    }
    __trap("bp");
}

struct s_1408f67f0_0 *sub_1408f67f0(struct s_1408f67f0_0 *a1, struct s_1408f67f0_1 *a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1;
    uint16_t v2;

    a1->f0x0_64 = (uint64_t)a2;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        a4 = (uint32_t)a4;
        a3 = (uint32_t)a3;
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x8_8 = 0;
    }
    a1->f0x9_8 = 0;
    a1->f0x10_32 = 0;
    a1->f0x14_32 = a4;
    a1->f0xa_32 = a3;
    v1 = *(uint32_u *)(*(uint64_u *)(a2->f0x40_64 + (uint64_t)(uint32_t)(int8_t)(uint8_t)(a3 >> 16) * 72 + 16) + (uint64_t)(uint32_t)(int16_t)a3 * 336 + 304);
    if (a2->f0xf6c_32 <= v1) {
        v2 = 0xffff;
    } else {
        v2 = *(uint16_u *)(a2->f0xf70_64 + ((uint64_t)v1 << 1));
    }
    a1->f0xe_16 = v2;
    return a1;
}

void sub_1408f68c0(struct s_1408f68c0_0 *a1)
{
    struct s_1408f68c0_32 *v1;
    uint32_t v2, v3, v5, v6, v7, v8, v9;
    uint64_t v4;
    struct s_145560970_0 *v10;
    uint64_t local_98;
    uint8_t local_8c[4];
    uint8_t local_88[32];
    uint8_t local_68[40];

    v1 = (struct s_1408f68c0_32 *)a1->f0x0_64;
    v2 = a1->f0x961a_32;
    v3 = *(uint32_u *)(*(uint64_u *)(v1->f0x40_64 + (uint64_t)(uint32_t)(int8_t)(uint8_t)(v2 >> 16) * 72 + 16) + (uint64_t)(uint32_t)(int16_t)v2 * 336 + 304);
    if (v1->f0xf6c_32 <= v3) {
        v4 = 0xffffffff;
    } else {
        v4 = (uint32_t)*(int16_u *)(v1->f0xf70_64 + ((uint64_t)v3 << 1));
    }
    a1->f0x9654_32 = a1->f0x9654_32 & *(uint32_u *)(v1->f0x68_64 + v4 * 40);
    sub_143f2cb60(a1);
    if (a1->f0xc_32 == 0) {
        sub_140c205f0(v1->f0xd8_64, a1->f0x9650_32, 0); return;
    }
    sub_1452efde0(a1);
    v5 = a1->f0xc_32;
    a1->f0x9644_32 = 0;
    a1->f0x9648_32 = v5;
    v6 = v5 + 15;
    v7 = v6 >> 4;
    v8 = v7 < 8 ? v7 : 8;
    a1->f0x964c_32 = a1->f0x964c_32 + v8;
    *(uint128_t *)local_68 = 0;
    *(uint32_u *)&local_68[24] = 4;
    *(uint64_u *)&local_68[32] = 0;
    *(uint32_u *)&local_68[8] = 4;
    *(uint64_u *)&local_68[16] = 0x200000010;
    if (v6 >= 16) {
        v9 = v8;
        do {
            v10 = *(ptr_u *)&g_14a210cb0;
            local_98 = (uint64_t)a1;
            *(ptr_u *)local_88 = &local_98;
            *(ptr_u *)&local_88[8] = (void *)sub_144ecac80;
            *(ptr_u *)&local_88[16] = (void *)sub_14525bad0;
            *(ptr_u *)&local_88[24] = (void *)sub_144e89130;
            sub_1400548c0(v10, local_8c, local_88, local_68);
            v9 = v9 - 1;
        } while (v9 != 0);
    }
    return;
}

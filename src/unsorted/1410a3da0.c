#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1410a3da0.h"
#include "unsorted/140001000.h"
#include "unsorted/140004380.h"
#include "unsorted/1400548c0.h"
#include "unsorted/140073ea0.h"
#include "unsorted/1400bc5a0.h"
#include "unsorted/14014ede0.h"
#include "unsorted/140151a80.h"
#include "unsorted/140307090.h"
#include "unsorted/1408d04c0.h"
#include "unsorted/140a7e7e0.h"
#include "unsorted/140be1df0.h"
#include "unsorted/140c2f8e0.h"
#include "unsorted/140ecece0.h"
#include "unsorted/143b1efa0.h"
#include "unsorted/143b4a4e0.h"
#include "unsorted/145560970.h"

void sub_1410a3da0(struct s_1410a3da0_0 *a1)
{
    int32_t v1, v2, v3, v4, v6, v9;
    int8_t v5;
    uint32_t v7, v8;
    struct s_145560970_0 *v10;
    uint64_t v11;
    uint8_t local_a0[16];
    uint8_t local_8c[4];
    uint8_t local_88[32];
    uint8_t local_68[40];

    v1 = a1->f0x74_32;
    v2 = a1->f0x8c_32;
    v3 = v1 / (int32_t)a1->f0x88_32;
    v4 = v3 < v2 ? v3 : v2;
    v5 = v4 > 1 ? v4 : 1;
    a1->f0xa8_8 = a1->f0xa8_8 + v5;
    *(uint128_t *)local_68 = 0;
    *(uint64_u *)&local_68[16] = 0x400000005;
    *(uint32_u *)&local_68[24] = 4;
    *(uint64_u *)&local_68[32] = 0;
    *(uint32_u *)&local_68[8] = 4;
    if (v5 > 1) {
        v6 = v1;
        v7 = 0;
        v8 = (int32_t)v5 - 1;
        for (;;) {
            v9 = v6 / v5;
            *(ptr_u *)local_a0 = a1;
            *(uint32_u *)&local_a0[8] = v7;
            *(ptr_u *)local_88 = local_a0;
            v10 = *(ptr_u *)&g_14a210cb0;
            *(ptr_u *)&local_88[8] = (void *)sub_143b4a4e0;
            *(ptr_u *)&local_88[16] = (void *)sub_1408d04c0;
            *(uint32_u *)&local_a0[12] = v9 - v7;
            *(ptr_u *)&local_88[24] = (void *)sub_140004380;
            sub_1400548c0(v10, local_8c, local_88, local_68);
            if (v8 == 1) {
                v11 = (uint32_t)v9;
                break;
            }
            v6 = v6 + v1;
            v7 = v9;
            v8 = v8 - 1;
        }
    } else {
        v11 = 0;
    }
    sub_1410a3ed0(a1, v11, v1 - (uint32_t)v11);
    return;
}

void sub_1410a3ed0(struct s_1410a3ed0_0 *a1, uint32_t a2, int32_t a3)
{
    uint32_t v1, v6, v7, v8, v12, v13;
    struct s_1410a3ed0_32 *v2;
    struct s_1410a3ed0_33 *v3;
    int32_t v4;
    uint8_t v5;
    void *v9, *v10, *v11;
    uint8_t local_50[24];

    if (a3 >= 1) {
        v1 = a2;
        do {
            v2 = *(ptr_u *)(a1->f0x78_64 + ((uint64_t)v1 << 3));
            if ((v2->f0x4f2_8 & 0x20) == 0) goto continue_b5;
            v3 = (struct s_1410a3ed0_33 *)sub_1410a4030(v2, (void *)v2 + 1312);
            if (v3 == NULL) {
                v2->f0x4f4_32 = v2->f0x4f4_32 | 0x1ffff;
                *(uint16_u *)local_50 = v2->f0x4cc_16;
                *(uint64_u *)&local_50[4] = 0xffffffff00000000;
                *(uint16_u *)&local_50[12] = 256;
                *(uint32_u *)&local_50[14] = 0;
                *(uint16_u *)&local_50[18] = 0;
                *(uint32_u *)&local_50[20] = 0x3fffff;
                sub_140307090(local_50, v2);
                sub_140ecece0(*(uint64_u *)&g_14ab56e30 + 5440, local_50);
                sub_143b200b0(a1, v2);
                v2->f0x4f2_8 = v2->f0x4f2_8 & 0xdf;
            } else {
                v2->f0x4f4_32 = v3->f0x9c_32;
                v2->f0x4f2_8 = v2->f0x4f2_8 | 0x40;
                a1->f0xa0_32 = a1->f0xa0_32 + 1;
            }
        continue_b5:
            v4 = v1 + 1;
            v1 = v4;
        } while ((int32_t)v1 < (int32_t)(a3 + a2));
    }
    v5 = a1->f0xa8_8;
    a1->f0xa8_8 = v5 - 1;
    if (v5 != 1) {
        return;
    }
    v6 = a1->f0x74_32;
    if (v6 == 0) {
        return;
    }
    v7 = 0;
    v8 = v6;
    do {
        v9 = (void *)a1->f0x78_64;
        v10 = v9 + ((uint64_t)v7 << 3);
        if ((*(uint8_t *)(*(uint64_u *)v10 + 1266) & 0x20) == 0) {
            v11 = v10 + 8;
            memmove(v10, v11, v9 + ((uint64_t)v8 << 3) - (uint64_t)v11);
            v12 = a1->f0x74_32 - 1;
            a1->f0x74_32 = v12;
            v7 = v7 - 1;
            v8 = v12;
        }
        v13 = v7 + 1;
        v7 = v13;
    } while (v7 < v8);
    return;
}

struct s_1410a4030_16 *sub_1410a4030(void *a1, void *a2)
{
    void *v1;
    struct s_1410a4030_16 *v2;
    uint16_t v3;
    uint64_t v4;

    v1 = a1 + 1088;
    v2 = (struct s_1410a4030_16 *)sub_140be1df0(v1, 1);
    if (v2 == NULL) {
        return v2;
    }
    v3 = v2->f0xc2_16;
    if (*(uint32_u *)&g_14a9b1208 > v3) {
        v4 = *(uint64_u *)(*(uint64_u *)&g_14a9b1210 + ((uint64_t)v3 << 3));
        if (v4 != 0) {
            ((fn_t)v4)(v2);
        }
    }
    sub_140a7e7e0(*(uint64_u *)&g_1499aad30, v2, v1, *(uint32_u *)a2);
    *(uint32_u *)a2 = 0xffffffff;
    return v2;
}

#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140a2eec0.h"
#include "unsorted/140001000.h"
#include "unsorted/140014c20.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1400c6b50.h"
#include "unsorted/140118560.h"
#include "unsorted/1402969b0.h"
#include "unsorted/1405780c0.h"
#include "unsorted/1424aebc0.h"
#include "unsorted/145450140.h"

int32_t sub_140a2eec0(struct s_1424afed0_0 *a1, struct s_140a2eec0_1 *a2)
{
    uint64_t rax;
    uint16_t v1;
    void *v2, *v7;
    uint32_t v3, v8;
    uint64_t v4, v5, v6;

    v1 = *(uint16_u *)&g_14929bba8;
    if (v1 == 0) {
        return (rax & 0xffffffffffffff00) | 1;
    }
    v2 = *(ptr_u *)&g_14929bba0;
    v3 = a2->f0x8_32;
    v4 = v1;
    v5 = (uint64_t)v2;
    do {
        v6 = v4 >> 1;
        v7 = (void *)(v5 + v6 * 72);
        v8 = *(uint32_u *)v7;
        v4 = v8 >= v3 ? v6 : ~v6 + v4;
        v5 = v8 < v3 ? (uint64_t)v7 + 72 : v5;
    } while ((int64_t)v4 > 0);
    if (__builtin_expect(!!(v5 != (uint64_t)v2 + (uint64_t)v1 * 72 && *(uint32_u *)v5 == v3), 0)) {
        return sub_140a2f110(a1, v5 + 8);
    }
    rax = v3;
    return (rax & 0xffffffffffffff00) | 1;
}

struct s_140a2ef30_0 *sub_140a2ef30(struct s_140a2ef30_0 *a1, void *a2, void *a3)
{
    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x8_64 = (uint64_t)a3;
    sub_145450140((void *)a1 + 16);
    a1->f0x18_32 = 0;
    sub_145450140((void *)a1 + 28);
    a1->f0x24_32 = 0;
    sub_145450140((void *)a1 + 40);
    a1->f0x30_32 = 0;
    sub_145450140((void *)a1 + 52);
    a1->f0x3c_32 = 0;
    sub_145450140((void *)a1 + 64);
    a1->f0x48_32 = 0;
    sub_145450140((void *)a1 + 76);
    a1->f0x54_32 = 0;
    sub_145450140((void *)a1 + 88);
    a1->f0x60_32 = 0;
    sub_145450140((void *)a1 + 100);
    a1->f0x6c_32 = 0;
    sub_145450140((void *)a1 + 112);
    a1->f0x78_32 = 0;
    sub_145450140((void *)a1 + 124);
    *(uint128_u *)((void *)a1 + 132) = 0;
    *(v256_u *)((void *)a1 + 152) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 164) = v256(0, 0, 0, 0);
    a1->f0xc4_32 = 0xffffffff;
    a1->f0xc8_64 = 0;
    a1->f0xcf_64 = 0;
    a1->f0xd7_32 = 257;
    a1->f0xdb_16 = 1;
    a1->f0xdd_8 = 0;
    return a1;
}

int32_t sub_140a2f020(uint16_t a1)
{
    struct s_140a2f020_32 *v1;
    uint32_t v2, v3;
    struct s_140a2f020_33 *v4;
    uint32_t v5;
    void *v6;
    uint64_t v7, v10, v11, v12, v13;
    float v8, v9, v14, v15;
    uint16_t local_c8;

    v1 = *(ptr_u *)&g_14ab83d78;
    v2 = a1;
    v3 = v1->f0xc_32;
    if (__builtin_expect(!!(v2 >= v3 && v3 + v1->f0x9c_32 > v2), 0)) {
        v4 = *(ptr_u *)(v1->f0xa0_64 + ((uint64_t)(v2 - v3) << 3));
        v5 = v4->f0xc_32;
        if (__builtin_expect(!!(v5 <= 0), 1)) {
            return 0;
        }
        v6 = (void *)(v4->f0x10_64 + 16);
        v7 = 0;
        v8 = 0.0f;
        do {
            v9 = *(float_u *)v6;
            *(uint16_u *)((void *)&local_c8 + (v7 << 1)) = *(uint16_u *)(v6 - 4);
            v8 = v9 + v8;
            *(float_u *)((void *)&local_c8 + (v7 << 2) + 64) = v9;
            v7 = v7 + 1;
            v6 = v6 + 24;
        } while ((uint32_t)v5 != v7);
        if (v5 == 1) {
            v10 = 0;
            return (uint32_t)*(uint16_u *)((void *)&local_c8 + ((uint64_t)(uint32_t)v10 << 1));
        }
        v11 = *(uint64_u *)&g_14abc3ca8;
        v12 = (uint64_t)(uint32_t)v11 * 0x5cdcfaa7 + (v11 >> 32);
        *(uint64_u *)&g_14abc3ca8 = v12;
        v10 = (uint32_t)(v5 - 1);
        v13 = 0;
        v14 = v8 * 1.1920929e-7f * (float)(int32_t)((uint32_t)v12 & 0x7fffff);
        for (;;) {
            v15 = *(float_u *)((void *)&local_c8 + (v13 << 2) + 64);
            if (v15 > v14) {
                v10 = (uint32_t)v13;
                break;
            }
            v13 = v13 + 1;
            if (v10 == v13) break;
            v14 = v14 - v15;
        }
        if ((int32_t)v10 > -1) {
            return (uint32_t)*(uint16_u *)((void *)&local_c8 + ((uint64_t)(uint32_t)v10 << 1));
        }
        return 0;
    }
    local_c8 = a1;
    v10 = 0;
    return (uint32_t)*(uint16_u *)((void *)&local_c8 + ((uint64_t)(uint32_t)v10 << 1));
}

int32_t sub_140a2f110(struct s_1424afed0_0 *a1, struct s_140a2f110_1 *a2)
{
    uint64_t rsi;
    uint32_t v1;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (a2 != NULL) {
        if ((a2->f0x13_8 & 0x40) != 0) {
            if (__builtin_expect(!!((uint8_t)sub_1424afed0(a1, a2) != 0), 0)) {
                v1 = 0;
            }
        }
    }
    return v1;
}

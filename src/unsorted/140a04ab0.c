#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140a04ab0.h"
#include "unsorted/140001000.h"
#include "unsorted/140005030.h"
#include "unsorted/140005970.h"
#include "unsorted/140006170.h"
#include "unsorted/140014c20.h"
#include "unsorted/14011f640.h"
#include "unsorted/1401d63c0.h"
#include "unsorted/14040ebd0.h"
#include "unsorted/1404b7d40.h"
#include "unsorted/1404b7ee0.h"
#include "unsorted/1404b7f90.h"
#include "unsorted/144db84b0.h"
#include "unsorted/144db8640.h"
#include "unsorted/14501bd10.h"
#include "unsorted/145091dd0.h"

int32_t sub_140a04ab0(struct s_140a04ab0_0 *a1, uint8_t a2)
{
    uint64_t rbx;
    uint32_t v1, v4, v6, v7, v10;
    void *v2;
    uint64_t v3, v16;
    uint8_t v5, v8, v9, v15;
    uint128_t v11, v12;
    bool v13, v14;

    v1 = (rbx & 0xffffffffffffff00) | a1->f0x117_8;
    v2 = (void *)a1 + 208;
    if (__builtin_expect(!!((a1->f0x158_8 & 2) == 0), 0)) {
        sub_144db84b0(a1);
        sub_145091de0(v2, &g_14a9b3f54);
        v3 = 0;
    } else if (a1->f0x114_8 == a2) {
        v3 = 0;
    } else {
        v4 = *(uint32_u *)&g_14a9b3f50;
        sub_140a04c00(v2, a2);
        v5 = a1->f0x158_8 & 0xfe;
        a1->f0x158_8 = v5;
        v6 = a1->f0xd4_32;
        if (v6 == 0) {
            v3 = 0;
        } else {
            v7 = v4 | 8;
            v8 = (a1->f0x115_8 ^ 1) | a1->f0x116_8;
            v3 = 0;
            v9 = v5;
            v10 = v6;
            do {
                ((uint64_t (*)(FD_ANYARGS))sub_144db8640)(v2, 0, v7,   &v11);
                ((uint64_t (*)(FD_ANYARGS))sub_14501bd10)(v2, 0, v7,   &v12);
                v13 = f32_unordered(as_f32((uint32_t)v11), 0.0f);
                v14 = f32_lessgreater(as_f32((uint32_t)v11), 0.0f);
                if (__builtin_expect(!!(v14 || v13 || ((f32_lessgreater(as_f32((uint32_t)v12), 0.0f) | f32_unordered(as_f32((uint32_t)v12), 0.0f) | v8) & 1) != 0), 0)) {
                    v15 = v9 | (v14 | v13);
                    a1->f0x158_8 = v15;
                    v3 = (v3 & 0xffffffffffffff00) | 1;
                    v9 = v15;
                }
                v10 = v10 - 1;
            } while (v10 != 0);
        }
    }
    v16 = sub_140005970(v1);
    sub_140a04dc0(a1, (uint8_t)v16);
    a1->f0x158_8 = a1->f0x158_8 & 0xeb;
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}

void sub_140a04c00(struct s_140a04c00_0 *a1, uint8_t a2)
{
    uint64_t v1, v4;
    uint32_t v2;
    struct s_140a04d40_0 *v3;
    uint128_t local_38;

    if (a1->f0x44_8 == a2) {
        a1->f0x44_8 = a2;
        return;
    }
    sub_140a04c80();
    if ((uint8_t)sub_140a04c90(a1) != 0) {
        local_38 = a1->f0x48_64;
        v1 = sub_1404b7f20(&local_38);
        v2 = a1->f0x4_32;
        if (v2 != 0) {
            v3 = (struct s_140a04d40_0 *)a1->f0x8_64;
            v4 = ((uint64_t)v2 << 4) + ((uint64_t)v2 << 5);
            do {
                sub_140a04d40(v3, (uint8_t)v1);
                v3 = (void *)v3 + 48;
                v4 = v4 - 48;
            } while (v4 != 0);
        }
    }
    sub_140a04cf0(a1);
    a1->f0x44_8 = a2;
    return;
}

void sub_140a04c80(void)
{
    sub_140a04cb0(); return;
}

int8_t sub_140a04c90(struct s_140a04c90_0 *a1)
{
    return (((uint8_t)a1->f0x48_32 & 8) == 0) | ((a1->f0x46_8 ^ 1) & a1->f0x45_8);
}

void sub_140a04cb0(void)
{
    uint64_t local_10;

    QueryPerformanceCounter(&local_10);
    *(uint32_u *)&g_149ab1c74 = f32_to_i64_trunc((float)(int64_t)(local_10 - *(uint64_u *)&g_149ab1c78) * *(float_u *)&g_14abc3ca4);
    return;
}

void sub_140a04cf0(struct s_140a04cf0_0 *a1)
{
    uint8_t v1;

    a1->f0x4c_32 = a1->f0x48_32;
    v1 = a1->f0x46_8;
    a1->f0x47_8 = a1->f0x45_8;
    if (v1 != 1) {
        sub_140a04d20(a1); return;
    }
    a1->f0x45_16 = 0;
    a1->f0x48_32 = a1->f0x50_32;
    a1->f0x50_32 = 0xffffffff;
    return;
}

int32_t sub_140a04d20(struct s_140a04d20_0 *a1)
{
    a1->f0x45_16 = 1;
    a1->f0x48_32 = 1;
    a1->f0x50_32 = 1;
    return 1;
}

void sub_140a04d40(struct s_140a04d40_0 *a1, uint8_t a2)
{
    a1->f0x8_64 = a1->f0x0_64;
    sub_140a04d70(a1, a1->f0x14_32, a1->f0x10_32, a2);
    sub_144db85d0((void *)a1 + 16); return;
}

void sub_140a04d70(struct s_140a04db0_0 *a1, uint128_t a2, uint32_t a3, uint8_t a4)
{
    sub_140a04db0(a1, a2, a3);
    sub_140a04ed0(a1, a2, a3, a4); return;
}

void sub_140a04db0(struct s_140a04db0_0 *a1, float a2, uint32_t a3)
{
    a1->f0x4_32 = as_u32(a2);
    a1->f0x0_32 = a3;
    return;
}

void sub_140a04dc0(struct s_140a04dc0_0 *a1, uint8_t a2)
{
    uint32_t v1, v6;
    void *v2, *v7, *v9;
    uint64_t v3, v5, v8;
    uint8_t v4;
    uint8_t local_24[4];

    if (__builtin_expect(!!((uint8_t)sub_140a04e70(a1, a2) == 0), 1)) {
        return;
    }
    v1 = a1->f0x84_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x88_64;
        v3 = (uint64_t)v1 << 5;
        do {
            v4 = a1->f0x12e_8;
            v5 = *(uint64_u *)(v2 + 24);
            *(uint16_u *)local_24 = a1->f0x12c_16;
            *(uint8_t *)&local_24[2] = v4;
            *(uint8_t *)&local_24[3] = 0;
            ((fn_t)v5)(v2, local_24);
            v2 = v2 + 32;
            v3 = v3 - 32;
        } while (v3 != 0);
    }
    v6 = a1->f0x14c_32;
    if (v6 != 0) {
        v7 = (void *)a1->f0x150_64;
        v8 = 0;
        do {
            v9 = *(ptr_u *)(v7 + v8);
            VCALL(v9, 9)(v9, a1);
            v8 = v8 + 8;
        } while ((uint64_t)v6 << 3 != v8);
    }
    return;
}

int32_t sub_140a04e70(struct s_140a04e70_0 *a1, uint8_t a2)
{
    if ((uint8_t)sub_14040ef80(a1->f0x84_32, a1->f0x14c_32) != 0 && (a1->f0x158_8 & 2) != 0) {
        if ((((a1->f0x116_8 ^ 1) & a1->f0x115_8) | a2) == 1) {
            return sub_140a05010(a1);
        }
    }
    return 0;
}

uint64_t sub_140a04ed0(struct s_140a04ed0_0 *a1, uint128_t a2, uint32_t a3, uint8_t a4)
{
    uint64_t v1, v2, v4, v6, v9, v13;
    struct s_140a04fe0_0 *v3;
    void *v5, *v7;
    uint32_t v8, v10, v11;
    bool v12;

    v1 = sub_140006170(a1->f0x1c_32);
    if (__builtin_expect(!!((uint8_t)v1 == 0), 1)) {
        return   v1;
    }
    v2 = sub_1404b7fd0(a1, 0);
    v3 = (struct s_140a04fe0_0 *)(a1->f0x20_64 + (uint64_t)(uint32_t)v2 * 12);
    v4 = sub_1404b7fd0(a1, 1);
    v5 = (void *)a1->f0x20_64;
    v6 = sub_1404b7f40(a1, a4);
    if (*(uint32_u *)((void *)v3 + 8) == (uint32_t)v6) {
        return ((uint64_t (*)(FD_ANYARGS))sub_140a04fe0)(v3, (uint32_t)v6, a2, a3);
    }
    v7 = v5 + (uint64_t)(uint32_t)v4 * 12;
    if (__builtin_expect(!!((uint8_t)sub_140a04fc0(*(uint32_u *)v3, *(uint32_u *)((void *)v3 + 4), *(uint32_u *)v7, *(uint32_u *)(v7 + 4)) == 0), 0)) {
        v8 = a1->f0x1c_32;
        v9 = a1->f0x28_32;
        for (;;) {
            v10 = (uint32_t)(v9 + 1) % v8;
            v11 = a1->f0x28_32;
            v12 = (uint32_t)v9 == v11;
            a1->f0x28_32 = v12 ? v10 : v11;
            v13 = v12 ? (uint64_t)(uint32_t)v9 : (uint64_t)v11;
            if ((uint32_t)v9 != (uint32_t)v13) {
                v9 = v13;
            } else {
                break;
            }
        }
        v3 = (struct s_140a04fe0_0 *)((uint64_t)v10 * 12 + a1->f0x20_64);
    }
    return ((uint64_t (*)(FD_ANYARGS))sub_140a04fe0)(v3, (uint32_t)v6, a2, a3);
}

int8_t sub_140a04fc0(uint32_t a1, float a2, uint32_t a3, float a4)
{
    return (a1 == a3) & (!f32_lessgreater(a2, a4) & !f32_unordered(a2, a4));
}

void sub_140a04fe0(struct s_140a04fe0_0 *a1, uint32_t a2, uint128_t a3, uint32_t a4)
{
    sub_140a04db0(a1, a3, a4);
    a1->f0x8_32 = a2;
    return;
}

int8_t sub_140a05010(struct s_140a05010_0 *a1)
{
    uint8_t v1;
    uint32_t v2, v4, v7;
    void *v3;
    uint128_t v5, v6;

    if ((a1->f0x158_8 & 0x10) != 0) {
        v1 = 1;
    } else {
        v2 = a1->f0xd4_32;
        if (__builtin_expect(!!(v2 != 0), 1)) {
            v3 = (void *)a1 + 208;
            v4 = *(uint32_u *)&g_14a9b3f50 | 8;
            ((uint64_t (*)(FD_ANYARGS))sub_144db8640)(v3, 0, v4,   &v5);
            ((uint64_t (*)(FD_ANYARGS))sub_14501bd10)(v3, 0, v4,   &v6);
            v1 = as_f32((uint32_t)v5) != as_f32((uint32_t)v6);
            v7 = v2 - 1;
            for (;;) {
                if (f32_lessgreater(as_f32((uint32_t)v5), as_f32((uint32_t)v6)) || f32_unordered(as_f32((uint32_t)v5), as_f32((uint32_t)v6)) || v7 == 0) {
                    return v1;
                }
                v7 = v7 - 1;
            }
        }
        v1 = 0;
    }
    return v1;
}

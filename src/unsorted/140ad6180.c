#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140ad6180.h"
#include "unsorted/1400708d0.h"
#include "unsorted/14007a980.h"
#include "unsorted/140427cb0.h"
#include "unsorted/140435530.h"
#include "unsorted/14047e480.h"
#include "unsorted/140591410.h"
#include "unsorted/140ad6160.h"

void sub_140ad6180(struct s_140ad6180_0 *a1, int32_t a2, uint32_t a3)
{
    uint8_t v1;
    uint32_t v2, v3;
    bool v4;

    v1 = a1->f0x28_8;
    v2 = *(uint32_u *)&g_14a943768;
    v3 = *(uint32_u *)&g_14ab73138;
    v4 = v1 != 0;
    if (__builtin_expect(!!((int32_t)((v4 ? v3 : v2) - *(uint32_u *)((void *)a1 + ((uint64_t)v1 << 2) + 16)) < a2), 1)) {
        return;
    }
    if (a3 == 0) {
        sub_140ad61e0(a1); return;
    }
    a1->f0x24_32 = 1;
    if (v4) {
        a1->f0x14_32 = v3 + (v3 == 0);
        return;
    }
    a1->f0x10_32 = v2 + (v2 == 0);
    return;
}

void sub_140ad61e0(struct s_140ad61e0_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x1c_32 + 1;
    a1->f0x1c_32 = v1 != a1->f0x4_32 ? v1 : 0;
    sub_140ad63d0(a1); return;
}

void sub_140ad6200(struct s_140ad6200_0 *a1, struct s_140ad6200_1 *a2)
{
    uint128_t xmm1;
    uint8_t v1;
    float v2, v3;
    uint32_t v4, v5, v8, v9;
    uint64_t v6, v14;
    uint128_t v7, v12, v13;
    int32_t v10, v11;
    uint32_t local_40;
    uint32_t local_3c;

    v1 = a1->f0x28_8;
    v2 = (float)(int32_t)(*(uint32_u *)(v1 != 0 ? (uint64_t)&g_14ab73138 : (uint64_t)&g_14a943768) - *(uint32_u *)((void *)a1 + ((uint64_t)v1 << 2) + 16)) / (float)(int32_t)a2->f0x8_32;
    if (v2 > 1.0f) {
        sub_140ad61e0(a1); return;
    }
    v3 = v2 + -1.0f;
    if (!(f32_max_x86(1.0f, f32_max_x86(as_f32(as_u32(v2) ^ 0x80000000), v2)) * 1e-6f >= f32_max_x86(as_f32(as_u32(v3) ^ 0x80000000), v3))) {
        v4 = a1->f0x4_32;
        v5 = a1->f0x1c_32 + 1;
        v6 = sub_140ad6160(v4, a1->f0x8_64, v5 != v4 ? v5 : 0);
        if (v6 != 0) {
            sub_140ad63c0(a2->f0x0_32, &local_3c);
            sub_140ad63c0(*(uint32_u *)v6, &local_40);
            v7 = sub_140427cb0(insert128(xmm1, as_u32(v2), 0, 32), a2->f0xc_32);
            v8 = local_40;
            v9 = local_3c;
            v10 = v9 >> 24;
            v11 = v9 & 0xff;
            v12 = (uint32_t)v7;
            v13 = v_lshrv32x4(v_shuffle32x4((uint128_t)v9, (uint128_t)v9, 0, 0, 0, 0), u128(0x1000000008, 0x1000000008)) & 0xff000000ff;
            v14 = v_shlv32x4(v_ftosi_rtz32x4(v_fmuladd32x4(v_sitof32x4(v_sub32x4(v_lshrv32x4(v_shuffle32x4((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0), u128(0x1000000008, 0x1000000008)) & 0xff000000ff, v13)), v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_sitof32x4(v13))), u128(0x1000000008, 0x1000000008)) & 0xff00000000ff00;
            a1->f0x18_32 = (uint32_t)(v14 >> 32) | ((uint32_t)v14 | ((f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v7), (float)(int32_t)((v8 >> 24) - v10), (float)v10)) << 24) | (f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v7), (float)(int32_t)((v8 & 0xff) - v11), (float)v11)) & 0xff)));
        }
        return;
    }
    sub_140ad61e0(a1); return;
}

int8_t sub_140ad63c0(uint32_t a1, void *a2)
{
    return sub_14047e790(*(uint64_u *)&g_149e24db8, a2, a1);
}

void sub_140ad63d0(struct s_140ad63d0_0 *a1)
{
    uint64_t v1;
    uint8_t v2;
    uint32_t v3;
    uint32_t local_14;

    v1 = sub_140ad6160(a1->f0x4_32, a1->f0x8_64, a1->f0x1c_32);
    a1->f0x24_32 = 0;
    sub_140ad63c0(*(uint32_u *)v1, &local_14);
    a1->f0x18_32 = local_14;
    v2 = a1->f0x28_8;
    v3 = *(uint32_u *)(v2 != 0 ? (uint64_t)&g_14ab73138 : (uint64_t)&g_14a943768);
    *(uint32_u *)((void *)a1 + ((uint64_t)v2 << 2) + 16) = v3 + (v3 == 0);
    return;
}

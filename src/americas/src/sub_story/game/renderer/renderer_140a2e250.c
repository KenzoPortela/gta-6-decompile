#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2e250.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/control/control_14001b8c0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/renderer/renderer_140ad09d0.h"
#include "americas/src/sub_story/game/system/system_140c4b3f0.h"

void sub_140a2e250(void *a1, void *a2, int32_t a3, uint32_t a4)
{
    uint64_t v1;

    v1 = a3;
    sub_140a2e270(a1 + (v1 << 4) + 144, a2, *(uint32_u *)(a1 + (v1 << 2) + 68), a4); return;
}

void sub_140a2e270(struct s_140a2e270_0 *a1, void *a2, uint64_t a3, uint32_t a4)
{
    float v1;
    bool v2;
    uint128_t v3, v4, v5, v10;
    uint32_t v6, v7, v8, v9;
    uint128_t local_48;
    uint128_t local_38;

    v1 = a1->f0xc_f32;
    v2 = f32_unordered(v1, 0.0f);
    if (__builtin_expect(!!(f32_lessgreater(v1, 0.0f) || v2), 0)) {
        sub_140a2e470(a1, &local_38, a4);
        local_48 = v_fmul32x4(v_sitof32x4(v_zext8to32x4((uint32_t)a3)), u128(0x3b8080813b808081, 0x3b8080813b808081));
        sub_140ad3510(&local_48);
        v3 = local_48;
        v4 = a1->f0xc_32;
        local_48 = v_fmuladd32x4(v_fsub32x4(local_38, v3), v_shuffle32x4(v4, v4, 0, 0, 0, 0), v3);
        sub_140a2e3c0(&local_48);
        v5 = local_48;
        v6 = f32_to_i32_trunc((float)(int32_t)((uint32_t)a3 >> 24) + 0.5f);
        v7 = v6 > 254 ? 255 : v6;
        v8 = f32_to_i32_trunc(f32_fma(as_f32((uint32_t)v5), 255.0f, 0.5f));
        v9 = v8 < 255 ? v8 : 255;
        v10 = v_shlv32x4(v_smax32x4(v_smin32x4(v_ftosi_rtz32x4(v_fmuladd32x4(v_shuffle32x4(v5, v5, 1, 2, 6, 7), u128(0x437f0000437f0000, 0x437f0000437f0000), u128(0x3f0000003f000000, 0x3f0000003f000000))), u128(0xff000000ff, 0xff000000ff)), 0), 0x1000000008);
        a3 = (uint32_t)(v10 >> 32) | ((uint32_t)v10 | (((~(v7 >> 31) & v7) << 24) | (~(v9 >> 31) & v9)));
    }
    *(uint32_u *)a2 = a3;
    return;
}

void sub_140a2e3c0(struct s_140a2e3c0_0 *a1)
{
    float v1, v2, v3, v4, v5;
    bool v6;
    uint128_t v7;

    v1 = a1->f0x0_f32;
    v2 = a1->f0x4_f32;
    v3 = a1->f0x8_f32;
    v4 = f32_max_x86(v3, f32_max_x86(v2, v1));
    a1->f0x8_f32 = v4;
    v5 = v4 - f32_min_x86(v3, f32_min_x86(v2, v1));
    if (__builtin_expect(!!(v5 == 0.0f), 0)) {
        a1->f0x0_64 = 0;
        return;
    }
    v6 = f32_unordered(v1, v4);
    a1->f0x4_f32 = v5 / v4;
    if (__builtin_expect(!!(f32_lessgreater(v1, v4) || v6), 0)) {
        if (v2 != v4) {
            v7 = (uint128_t)as_u32((v1 - v2) / v5 + 4.0f);
        } else {
            v7 = (uint128_t)as_u32((v3 - v1) / v5 + 2.0f);
        }
    } else {
        v7 = (uint128_t)as_u32((v2 - v3) / v5);
    }
    a1->f0x0_f32 = as_f32((uint32_t)v_select32x4(insert128(v7, (uint32_t)-(int32_t)(as_f32((uint32_t)v7) < 0.0f), 0, 32), insert128(v7, as_u32(as_f32((uint32_t)v7) + 6.0f), 0, 32), v7)) * 0.16666667f;
    return;
}

void sub_140a2e470(struct s_140a2e470_0 *a1, void *a2, uint32_t a3)
{
    uint64_t v1;
    uint128_t v2;
    uint8_t local_40[12];
    uint8_t local_30[12];

    *(uint64_u *)local_30 = v_fmul32x4(v_sitof32x4(v_zext8to32x4((uint32_t)insert128((uint128_t)a3, (uint8_t)(a3 >> 8), 8, 8))), u128(0x3b8080813b808081, 0x3b8080813b808081));
    *(float_u *)&local_30[8] = (float)(int32_t)((a3 >> 16) & 0xff) * 0.003921569f;
    ((void (*)(FD_ANYARGS))sub_140a2e530)(local_40, local_30, (uint8_t)(a3 >> 8));
    *(uint64_u *)local_40 = v_fadd32x4((uint128_t)*(uint64_u *)local_40, (uint128_t)a1->f0x0_64);
    *(float_u *)&local_40[8] = *(float_u *)&local_40[8] + a1->f0x8_f32;
    sub_140a2e5c0(local_30, local_40);
    v1 = *(uint64_u *)&local_30[4];
    v2 = *(uint32_u *)local_30;
    *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(insert128(v2, v1, 64, 64), (uint128_t)v1, 0, 2, 5, 7), v2, 0, 1, 2, 4);
    return;
}

void sub_140a2e530(struct s_140a2e8e0_0 *a1, struct s_140a2e530_1 *a2)
{
    int32_t v1;
    uint8_t local_60[12];
    uint8_t local_50[12];
    uint8_t local_40[12];
    uint8_t local_34[12];
    uint128_t local_28;

    *(uint64_u *)local_60 = a2->f0x0_64;
    *(uint32_u *)&local_60[8] = a2->f0x8_32;
    sub_140c4b4e0(local_50, local_60);
    sub_140a2e5a0(local_34);
    v1 = *(uint32_u *)&local_50[8];
    local_28 = *(uint64_u *)local_50;
    sub_140a2e650(local_40, &local_28, v1);
    sub_140a2e8e0(a1, local_40, local_34);
    return;
}

void sub_140a2e5a0(struct s_140a2e5a0_0 *a1)
{
    uint64_t v1;

    a1->f0x8_32 = *(uint32_u *)&g_147b98d4c;
    v1 = *(uint64_u *)&g_147b98d44;
    a1->f0x0_64 = v1;
    return;
}

void sub_140a2e5c0(struct s_140a2ea20_0 *a1, struct s_140a2e5c0_1 *a2)
{
    uint128_t v1;
    uint32_t v2, v3;
    uint8_t local_70[12];
    uint8_t local_60[12];
    uint8_t local_50[12];
    uint8_t local_44[12];
    uint128_t local_38;
    uint128_t local_28;

    sub_140a2e5a0(local_60);
    v1 = *(uint64_u *)local_60;
    v2 = *(uint32_u *)&local_60[8];
    local_28 = v1;
    *(uint32_u *)&local_70[8] = a2->f0x8_32;
    *(uint64_u *)local_70 = a2->f0x0_64;
    sub_140a2e7f0(local_50, local_70, &local_28, v2);
    v3 = *(uint32_u *)&local_50[8];
    local_38 = *(uint64_u *)local_50;
    sub_140a2e720(local_44, &local_38, v3);
    sub_140a2ea20(a1, local_44);
    return;
}

void sub_140a2e650(struct s_140a2e650_0 *a1, struct s_140a2e650_1 *a2, float a3)
{
    uint128_t v1, v2, v4;
    float v3;
    uint8_t local_68[36];

    v1 = *(uint128_t *)a2;
    sub_140a2e700(local_68);
    v2 = v_shuffle32x4(*(uint128_u *)&local_68[12], (uint128_t)*(uint32_u *)&local_68[4], 0, 4, 2, 3);
    v3 = f32_fma(a3, *(float_u *)&local_68[32], f32_fma(a2->f0x4_f32, *(float_u *)&local_68[28], as_f32((uint32_t)v1) * *(float_u *)&local_68[24]));
    v4 = (uint128_t)as_u32(a3);
    a1->f0x0_64 = v_fmuladd32x4(v_shuffle32x4(*(uint128_u *)&local_68[8], (uint128_t)*(uint32_u *)&local_68[20], 0, 4, 2, 3), v_shuffle32x4(v4, v4, 0, 0, 0, 0), v_fmuladd32x4(v1, v_shuffle32x4(*(uint128_t *)local_68, (uint128_t)*(uint32_u *)&local_68[16], 0, 4, 2, 3), v_fmul32x4(v_shuffle32x4(v2, v2, 1, 0, 6, 7), v_shuffle32x4(v1, v1, 1, 0, 6, 7))));
    a1->f0x8_f32 = v3;
    return;
}

void sub_140a2e700(struct s_140a2e700_0 *a1)
{
    *(v256_u *)a1 = *(v256_t *)&g_146163ee0;
    a1->f0x20_32 = 0x3f734721;
    return;
}

void sub_140a2e720(struct s_140a2e720_0 *a1, struct s_140a2e720_1 *a2, float a3)
{
    uint128_t v1, v2, v4;
    float v3;
    uint8_t local_68[36];

    v1 = *(uint128_t *)a2;
    sub_140a2e7d0(local_68);
    v2 = v_shuffle32x4(*(uint128_u *)&local_68[12], (uint128_t)*(uint32_u *)&local_68[4], 0, 4, 2, 3);
    v3 = f32_fma(a3, *(float_u *)&local_68[32], f32_fma(a2->f0x4_f32, *(float_u *)&local_68[28], as_f32((uint32_t)v1) * *(float_u *)&local_68[24]));
    v4 = (uint128_t)as_u32(a3);
    a1->f0x0_64 = v_fmuladd32x4(v_shuffle32x4(*(uint128_u *)&local_68[8], (uint128_t)*(uint32_u *)&local_68[20], 0, 4, 2, 3), v_shuffle32x4(v4, v4, 0, 0, 0, 0), v_fmuladd32x4(v1, v_shuffle32x4(*(uint128_t *)local_68, (uint128_t)*(uint32_u *)&local_68[16], 0, 4, 2, 3), v_fmul32x4(v_shuffle32x4(v2, v2, 1, 0, 6, 7), v_shuffle32x4(v1, v1, 1, 0, 6, 7))));
    a1->f0x8_f32 = v3;
    return;
}

void sub_140a2e7d0(struct s_140a2e7d0_0 *a1)
{
    *(v256_u *)a1 = *(v256_t *)&g_146163f00;
    a1->f0x20_32 = 0x3f875327;
    return;
}

void sub_140a2e7f0(struct s_140a2e7f0_0 *a1, struct s_140a2e7f0_1 *a2, void *a3, float a4)
{
    float v1, v2, v3, v4, v6;
    uint128_t v5;

    v1 = a2->f0x0_f32;
    v2 = f32_fma(v1, 0.00862069f, 0.13793103f);
    v3 = f32_fma(a2->f0x4_f32, 0.002f, v2);
    v4 = f32_fma(a2->f0x8_f32, -0.005f, v2);
    v5 = (uint128_t)as_u32(v3 * v3 * v3);
    v6 = v4 * v4 * v4;
    a1->f0x0_64 = v_fmul32x4(v_select32x4(v_fcmp_olt32x4(0x410000003c111aa7, v_shuffle32x4(v5, (uint128_t)as_u32(v1), 0, 4, 2, 3)), v_shuffle32x4(v5, insert128(0x3c0d3dcb, as_u32(v2 * (v2 * v2)), 0, 32), 0, 4, 2, 3), v_shuffle32x4((uint128_t)as_u32(f32_fma(0.12841853f, v3, -0.017712902f)), (uint128_t)as_u32(v1 * 0.0011070564f), 0, 4, 2, 3)), *(uint128_u *)a3);
    a1->f0x8_f32 = as_f32((uint32_t)v_select32x4(insert128(0x3c111aa7, (uint32_t)-(int32_t)(0.008856452f < v6), 0, 32), (uint128_t)as_u32(v6), (uint128_t)as_u32(f32_fma(0.12841853f, v4, -0.017712902f)))) * a4;
    return;
}

void sub_140a2e8e0(struct s_140a2e8e0_0 *a1, struct s_140a2e8e0_1 *a2, struct s_140a2e8e0_2 *a3)
{
    float v1, v2, v3, v4, v6;
    uint128_t v5;

    v1 = a2->f0x0_f32 / a3->f0x0_f32;
    v2 = a2->f0x4_f32 / a3->f0x4_f32;
    v3 = a2->f0x8_f32 / a3->f0x8_f32;
    if (__builtin_expect(!!(!(v1 > 0.008856452f)), 0)) {
        v4 = f32_fma(v1, 7.7870374f, 0.13793103f);
    } else {
        v4 = as_f32((uint32_t)as_u128(powf(v1, 0.33333334f)));
    }
    if (__builtin_expect(!!(!(v2 > 0.008856452f)), 0)) {
        v5 = insert128(0x40f92f69, as_u32(f32_fma(v2, 7.7870374f, 0.13793103f)), 0, 32);
    } else {
        v5 = powf(v2, 0.33333334f);
    }
    if (__builtin_expect(!!(!(v3 > 0.008856452f)), 0)) {
        v6 = f32_fma(v3, 7.7870374f, 0.13793103f);
    } else {
        v6 = as_f32((uint32_t)as_u128(powf(v3, 0.33333334f)));
    }
    a1->f0x0_f32 = f32_fma(as_f32((uint32_t)v5), 116.0f, -16.0f);
    a1->f0x4_f32 = (v4 - as_f32((uint32_t)v5)) * 500.0f;
    a1->f0x8_f32 = (as_f32((uint32_t)v5) - v6) * 200.0f;
    return;
}

void sub_140a2ea20(struct s_140a2ea20_0 *a1, struct s_140a2ea20_1 *a2)
{
    float v1, v4, v7, v9, v12;
    uint128_t v2, v3, v5, v6, v8, v10, v11;

    v1 = a2->f0x0_f32;
    if (0.0f > v1) {
        v2 = (uint128_t)as_u32(v1) ^ u128(0x8000000080000000, 0x8000000080000000);
        a2->f0x0_32 = v2;
        v3 = 0xbf800000;
    } else {
        v2 = (uint128_t)as_u32(v1);
        v3 = 0x3f800000;
    }
    v4 = a2->f0x4_f32;
    if (0.0f > v4) {
        v5 = (uint128_t)as_u32(v4) ^ u128(0x8000000080000000, 0x8000000080000000);
        a2->f0x4_32 = v5;
        v6 = 0xbf800000;
    } else {
        v5 = (uint128_t)as_u32(v4);
        v6 = 0x3f800000;
    }
    v7 = a2->f0x8_f32;
    if (__builtin_expect(!!(0.0f > v7), 0)) {
        v8 = (uint128_t)as_u32(v7) ^ u128(0x8000000080000000, 0x8000000080000000);
        a2->f0x8_32 = v8;
        v9 = -1.0f;
    } else {
        v8 = (uint128_t)as_u32(v7);
        v9 = 1.0f;
    }
    if (0.0031308f >= as_f32((uint32_t)v2)) {
        v10 = insert128(v2, as_u32(as_f32((uint32_t)v2) * 12.92f), 0, 32);
    } else {
        v10 = insert128(0x3f870a3d, as_u32(f32_fma(as_f32((uint32_t)as_u128(powf(v2, 0.41666666f))), 1.055f, -0.055f)), 0, 32);
    }
    if (0.0031308f >= as_f32((uint32_t)v5)) {
        v11 = insert128(v5, as_u32(as_f32((uint32_t)v5) * 12.92f), 0, 32);
    } else {
        v11 = insert128(0x3f870a3d, as_u32(f32_fma(as_f32((uint32_t)as_u128(powf(v5, 0.41666666f))), 1.055f, -0.055f)), 0, 32);
    }
    if (0.0031308f >= as_f32((uint32_t)v8)) {
        v12 = as_f32((uint32_t)v8) * 12.92f;
    } else {
        v12 = f32_fma(as_f32((uint32_t)as_u128(powf(v8, 0.41666666f))), 1.055f, -0.055f);
    }
    a1->f0x0_64 = v_fmul32x4(v_shuffle32x4(v10, v11, 0, 4, 2, 3), v_shuffle32x4(v3, v6, 0, 4, 2, 3));
    a1->f0x8_f32 = v9 * v12;
    return;
}

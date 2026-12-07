#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1451fd630.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/audio/audio_1407aafc0.h"
#include "americas/src/sub_story/game/audio/audio_14199f210.h"
#include "americas/src/sub_story/game/audio/audio_144853f90.h"
#include "americas/src/sub_story/game/audio/audio_144e246c0.h"
#include "americas/src/sub_story/game/scene/scene_1451fe0b0.h"
#include "americas/src/sub_story/game/scene/scene_1451fe5b0.h"

void sub_1451fd630(struct s_1451fd630_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20;
    void *v7;
    uint64_t v8, v9;
    uint8_t local_d8[36];

    if (__builtin_expect(!!(a2 != 0), 0)) {
        v2 = a1->f0xd0_32;
        v1 = a1->f0x88_32;
        a1->f0x80_32 = v1;
        a1->f0xc8_32 = v2;
        v3 = a1->f0x118_32;
        a1->f0x110_32 = v3;
        v4 = a1->f0x160_32;
        a1->f0x158_32 = v4;
        v5 = a1->f0x1a8_32;
        a1->f0x1a0_32 = v5;
        v7 = (void *)a1 + 568;
        v6 = a1->f0x1f0_32;
        v8 = 640;
        v9 = 712;
        v10 = v2;
        v11 = v3;
        v12 = v4;
        v13 = v5;
    } else {
        v1 = a1->f0x84_32;
        v14 = a1->f0xcc_32;
        a1->f0x80_32 = v1;
        a1->f0xc8_32 = v14;
        v15 = a1->f0x114_32;
        a1->f0x110_32 = v15;
        v16 = a1->f0x15c_32;
        a1->f0x158_32 = v16;
        v17 = a1->f0x1a4_32;
        a1->f0x1a0_32 = v17;
        v6 = a1->f0x1ec_32;
        v7 = (void *)a1 + 564;
        v8 = 636;
        v9 = 708;
        v10 = v14;
        v11 = v15;
        v12 = v16;
        v13 = v17;
    }
    a1->f0x1e8_32 = v6;
    v18 = *(uint32_u *)v7;
    a1->f0x230_32 = v18;
    v19 = *(uint32_u *)((void *)a1 + v8);
    a1->f0x278_32 = v19;
    v20 = *(uint32_u *)((void *)a1 + v9);
    a1->f0x2c0_32 = v20;
    if ((uint8_t)sub_1451fd840(a1) != 0) {
        *(uint32_u *)local_d8 = v1;
        *(uint32_u *)&local_d8[4] = v10;
        *(uint32_u *)&local_d8[8] = v11;
        *(uint32_u *)&local_d8[12] = v12;
        *(uint32_u *)&local_d8[16] = v13;
        *(uint32_u *)&local_d8[20] = v6;
        *(uint32_u *)&local_d8[24] = v18;
        *(uint32_u *)&local_d8[28] = v19;
        *(uint32_u *)&local_d8[32] = v20;
        sub_1451fd960(a1, local_d8);
        sub_1451fd880(a1, local_d8);
    }
    return;
}

int8_t sub_1451fd840(struct s_1451fd840_0 *a1)
{
    struct s_1451fd840_32 *v1;
    uint8_t v2;

    if (a1->f0x33d_8 != 0) {
        return 0;
    }
    v1 = (struct s_1451fd840_32 *)a1->f0x20_64;
    if (v1 != NULL) {
        v2 = 1;
        if (a1->f0x338_16 != 0 || v1->f0x7_16 != 0) {
            return v2;
        }
        return a1->f0x2e4_32 != 0;
    }
    return 0;
}

void sub_1451fd880(struct s_1451fd880_0 *a1, struct s_1451fdb20_0 *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;
    struct s_1451fd880_32 *v4;
    uint128_t v5, v6;
    uint8_t local_88[36];
    uint8_t local_64[28];

    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x8_64;
        v3 = (uint64_t)v1 * 104 + (uint64_t)v2;
        do {
            v4 = *(ptr_u *)v2;
            sub_1451fe5b0(local_64, a1->f0x2e8_32, v2 + 68, *(uint64_u *)(v2 + 96));
            sub_1451fdb20(a2, local_64, v2 + 8, local_88);
            v4->f0x10_32 = *(uint32_u *)local_88;
            v4->f0x18_32 = (uint32_t)as_u128(exp2f(0.00083333335f * *(float_u *)&local_88[12]));
            v2 = v2 + 104;
            v5 = *(uint128_u *)&local_88[4];
            v4->f0x14_32 = (uint32_t)(v5 >> 96);
            v6 = *(uint128_u *)&local_88[20];
            *(uint128_u *)((void *)v4 + 28) = v_shuffle64x2(v5, v6, 0, 2);
            v4->f0x2c_64 = (uint64_t)(v6 >> 64);
        } while ((uint64_t)v2 != v3);
    }
    return;
}

void sub_1451fd960(struct s_1451fd960_0 *a1, struct s_1451fdb20_0 *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;
    struct s_1451fd960_32 *v4;
    uint8_t local_98[36];
    uint8_t local_74[28];

    v1 = a1->f0x14_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x18_64;
        v3 = (uint64_t)v1 * 104 + (uint64_t)v2;
        do {
            v4 = *(ptr_u *)v2;
            sub_1451fe0b0(local_74, a1->f0x2e8_32, v2 + 68, *(uint64_u *)(v2 + 96));
            sub_1451fdb20(a2, local_74, v2 + 8, local_98);
            sub_1451fdac0((void *)v4 + 8, *(uint32_u *)local_98, 0.0, v4->f0x4_32, 0);
            v4->f0x6c_32 = (uint32_t)as_u128(exp2f(0.00083333335f * *(float_u *)&local_98[12]));
            v4->f0x70_32 = 0;
            v4->f0x74_32 = *(uint32_u *)&local_98[4];
            v4->f0x78_32 = 0;
            v4->f0x7c_32 = *(uint32_u *)&local_98[8];
            v4->f0x80_32 = 0;
            v4->f0x5c_32 = *(uint32_u *)&local_98[16];
            v4->f0x60_32 = 0;
            v4->f0x84_32 = *(uint32_u *)&local_98[20];
            v4->f0x88_32 = 0;
            sub_1451fdac0((void *)v4 + 36, *(uint32_u *)&local_98[24], 0.0, v4->f0x4_32, 0);
            sub_1451fdac0((void *)v4 + 64, *(uint32_u *)&local_98[28], 0.0, v4->f0x4_32, 0);
            v2 = v2 + 104;
            v4->f0x64_32 = *(uint32_u *)&local_98[32];
            v4->f0x68_32 = 0;
        } while ((uint64_t)v2 != v3);
    }
    return;
}

int32_t sub_1451fdac0(struct s_1451fdac0_0 *a1, uint128_t a2, uint128_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v3, v4;
    float v2;

    v1 = a5;
    v2 = a1->f0x14_f32;
    a1->f0x4_32 = a1->f0x0_32;
    v3 = (uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)a2) + -1e-5f) & a2;
    a1->f0x8_32 = v3;
    a1->f0xc_32 = a4;
    v4 = f32_to_i64_trunc(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v2), a3, insert128(a3, as_u32(f32_min_x86(as_f32((uint32_t)a3), v2)), 0, 32))) * 1000.0f);
    a1->f0x10_32 = v4;
    a1->f0x18_32 = v1;
    if (__builtin_expect(!!(v4 == 0), 1)) {
        a1->f0x0_32 = v3;
    }
    return v1;
}

uint128_t sub_1451fdb20(struct s_1451fdb20_0 *a1, struct s_1451fdb20_1 *a2, void *a3, struct s_1451fdb20_3 *a4)
{
    uint64_t r15;
    uint64_t r14;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbp;
    uint64_t rbx;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint128_t xmm1;
    uint64_t r10;
    uint64_t r11;
    int16_t v1;
    uint64_t v2, v3, v4, v5, v6, v13, v14;
    uint128_t v7, v8, v9, v11, v12, v16, v19, v20, v22, v26, v29, v30;
    float v10, v15, v17, v18, v21, v23, v24, v25, v27, v28, v31;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = r15;
    local_10 = r14;
    local_18 = r12;
    local_20 = rsi;
    local_28 = rdi;
    local_30 = rbp;
    local_38 = rbx;
    local_48 = xmm12;
    local_58 = xmm11;
    local_68 = xmm10;
    local_78 = xmm9;
    local_88 = xmm8;
    local_98 = xmm7;
    local_a8 = xmm6;
    a4->f0x20_32 = 0;
    *(v256_u *)a4 = v256(0, 0, 0, 0);
    v1 = a2->f0x8_16;
    v2 = 0;
    v3 = a2->f0x16_16;
    v4 = a2->f0x4_16;
    v5 = v1;
    v6 = a2->f0x14_16;
    v7 = a2->f0x18_32;
    v8 = a2->f0x10_32;
    v9 = a2->f0xc_32;
    v10 = (float)(int32_t)(int16_t)a2->f0xa_16;
    v11 = insert128(xmm1, as_u32((float)(int32_t)(uint32_t)v1), 0, 32);
    v12 = insert128(xmm1, as_u32((float)(int32_t)(uint32_t)a2->f0x6_16), 0, 32);
    do {
        if (!(((uint32_t)*(uint8_t *)(a3 + ((uint32_t)v2 >> 3) + 56) >> ((uint32_t)v2 & 7)) & 1)) goto continue_b2;
        v13 = (uint32_t)v2;
        v14 = *(int32_u *)(g_14676e07c + (v13 << 2)) + (uint64_t)g_14676e07c;
        switch (v13) {
        case 0:
            v15 = (float)(int32_t)(int16_t)v4;
            v16 = exp2f(v15 * 0.001660964f);
            v17 = as_f32((uint32_t)sub_144853f90(0, (uint128_t)(uint32_t)-(int32_t)(0.0f <= f32_fma(v15, 0.01f, 99.0f)) & v16, *(uint32_u *)(a3 + (v2 << 2) + 20)));
            v18 = as_f32((as_u32(v17) & 0x7fffff) | 0x3f800000);
            a2 = (struct s_1451fdb20_1 *)__clobbered_rdx;
            v4 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v17 + -1e-5f), insert128(__clobbered_xmm4, as_u32(f32_fma(v18, f32_fma(v18, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v17) >> 23) - 127) + -1.6749035f) * 602.06006f), 0, 32), u128(0xc61c4000c61c4000, 0xc61c4000c61c4000))));
            v5 = __clobbered_r9;
            r10 = __clobbered_r10;
            r11 = __clobbered_r11;
            break;
        case 1:
            v12 = sub_144853f90(1, v12, *(uint32_u *)(a3 + (v2 << 2) + 20));
            break;
        case 2:
            v11 = sub_144853f90(2, v11, *(uint32_u *)(a3 + (v2 << 2) + 20));
            break;
        case 3:
            v19 = exp2f(v10 * 0.00083333335f);
            v20 = log10f(sub_144853f90(3, v19, *(uint32_u *)(a3 + (v2 << 2) + 20)));
            a2 = (struct s_1451fdb20_1 *)__clobbered_rdx;
            v5 = __clobbered_r9;
            r10 = __clobbered_r10;
            r11 = __clobbered_r11;
            v10 = f32_round_trunc(as_f32((uint32_t)v20) * 3986.3137f);
            break;
        case 4:
            v9 = sub_144853f90(4, v9, *(uint32_u *)(a3 + (v2 << 2) + 20));
            break;
        case 5:
            v8 = sub_144853f90(5, v8, *(uint32_u *)(a3 + (v2 << 2) + 20));
            break;
        case 6:
            v21 = (float)(int32_t)(int16_t)v6;
            v22 = exp2f(v21 * 0.001660964f);
            v23 = as_f32((uint32_t)sub_144853f90(6, (uint128_t)(uint32_t)-(int32_t)(0.0f <= f32_fma(v21, 0.01f, 99.0f)) & v22, *(uint32_u *)(a3 + (v2 << 2) + 20)));
            v24 = as_f32((as_u32(v23) & 0x7fffff) | 0x3f800000);
            a2 = (struct s_1451fdb20_1 *)__clobbered_rdx;
            v5 = __clobbered_r9;
            r10 = __clobbered_r10;
            r11 = __clobbered_r11;
            v6 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v23 + -1e-5f), insert128(__clobbered_xmm4, as_u32(f32_fma(v24, f32_fma(v24, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v23) >> 23) - 127) + -1.6749035f) * 602.06006f), 0, 32), u128(0xc61c4000c61c4000, 0xc61c4000c61c4000))));
            break;
        case 7:
            v25 = (float)(int32_t)(int16_t)v3;
            v26 = exp2f(v25 * 0.001660964f);
            v27 = as_f32((uint32_t)sub_144853f90(7, (uint128_t)(uint32_t)-(int32_t)(0.0f <= f32_fma(v25, 0.01f, 99.0f)) & v26, *(uint32_u *)(a3 + (v2 << 2) + 20)));
            v28 = as_f32((as_u32(v27) & 0x7fffff) | 0x3f800000);
            a2 = (struct s_1451fdb20_1 *)__clobbered_rdx;
            v3 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v27 + -1e-5f), insert128(__clobbered_xmm4, as_u32(f32_fma(v28, f32_fma(v28, -0.34484765f, 2.024681f), (float)(int32_t)((as_u32(v27) >> 23) - 127) + -1.6749035f) * 602.06006f), 0, 32), u128(0xc61c4000c61c4000, 0xc61c4000c61c4000))));
            v5 = __clobbered_r9;
            r10 = __clobbered_r10;
            r11 = __clobbered_r11;
            break;
        case 8:
            v7 = sub_144853f90(8, v7, *(uint32_u *)(a3 + (v2 << 2) + 20));
            break;
        default:
            __indirect_jump(__undef64(),   v14,   g_14676e07c,   a2,   v3,   v4,   a4,   a1,   a3,   v5,   r10,   r11,   a3,   v6,   v2);
        }
    continue_b2:
        v2 = v2 + 1;
    } while (v2 != 9);
    a4->f0x0_32 = (uint32_t)sub_1451fe010((uint16_t)v4, a1->f0x0_32);
    a4->f0x18_32 = (uint32_t)sub_1451fe010((uint16_t)v6, a1->f0x18_32);
    a4->f0x1c_32 = (uint32_t)sub_1451fe010((uint16_t)v3, a1->f0x1c_32);
    a4->f0xc_f32 = v10 * a1->f0xc_f32;
    v29 = logf(f32_max_x86(100.0f, as_f32((uint32_t)v12)) * 5e-5f);
    a4->f0x4_f32 = 1.442695f * as_f32((uint32_t)v29) * a1->f0x4_f32;
    v30 = logf(f32_max_x86(1.0f, as_f32((uint32_t)v11)) * 4.1841005e-5f);
    a4->f0x8_f32 = f32_fma(a1->f0x8_f32, f32_fma(1.442695f, as_f32((uint32_t)v30), 14.287712f), -14.287712f);
    a4->f0x10_f32 = f32_fma(as_f32((uint32_t)v9) + -1.0f, a1->f0x10_f32, 1.0f);
    a4->f0x14_f32 = f32_fma(as_f32((uint32_t)v8) + -1.0f, a1->f0x14_f32, 1.0f);
    v31 = f32_fma(as_f32((uint32_t)v7) + -1.0f, a1->f0x20_f32, 1.0f);
    a4->f0x20_f32 = v31;
    return   insert128(v7, as_u32(v31), 0, 32);
}

float sub_1451fe010(int16_t a1, float a2)
{
    bool v1;
    float v2, v5;
    uint128_t v3, v4;
    uint32_t v6;

    v1 = a1 > 0;
    v2 = (float)(int32_t)a1 * *(float_u *)(g_14616b300 + ((uint64_t)v1 << 2));
    v3 = exp2f(v2 * 0.1660964f);
    v4 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v2 + 99.0f), insert128(v3, as_u32(as_f32((uint32_t)v3) + -1.0f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000));
    v5 = as_f32((uint32_t)v4) * a2;
    if (v1) {
        v6 = as_u32(1.0f / (v5 + 1.00001f));
    } else {
        v6 = as_u32(v5 + 1.0f);
    }
    return as_f32(v6);
}

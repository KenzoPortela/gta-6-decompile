#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1428ff1b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/network/network_1400f8e20.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402aa5c0.h"
#include "americas/src/sub_story/game/camera/camera_1405f3140.h"
#include "americas/src/sub_story/game/audio/audio_14074e7a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407a05e0.h"
#include "americas/src/sub_story/game/scene/scene_140874e80.h"
#include "americas/src/sub_story/game/renderer/renderer_140b5be50.h"
#include "americas/src/sub_story/game/renderer/renderer_1410d46a0.h"
#include "americas/src/sub_story/game/audio/outlineStyleFlags.h"
#include "americas/src/sub_story/game/audio/audio_1411a2940.h"
#include "americas/src/sub_story/game/audio/audio_1411bf750.h"
#include "americas/src/sub_story/game/renderer/renderer_1411bfff0.h"
#include "americas/src/sub_story/game/audio/audio_1411c0020.h"
#include "americas/src/sub_story/game/renderer/renderer_141256450.h"
#include "americas/src/sub_story/game/weapons/TelescopicSight.h"
#include "americas/src/sub_story/game/renderer/renderer_141565b50.h"
#include "americas/src/sub_story/game/streaming/streaming_1428da7a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1428df390.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/system/system_144e3af50.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/physics/physics_144fc69b0.h"
#include "americas/src/sub_story/game/physics/physics_144fc6a50.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd22c0.h"
#include "americas/src/sub_story/game/physics/physics_1450a5e80.h"
#include "americas/src/sub_story/game/audio/audio_1450c0820.h"
#include "americas/src/sub_story/game/renderer/renderer_14517acc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14517acd0.h"
#include "americas/src/sub_story/game/renderer/renderer_14522e0b0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_1428ff1b0(void)
{
    uint8_t v1;

    v1 = 1;
    if (!(*(float_u *)&g_149588a88 > 0.0f) && !(*(float_u *)&g_149588a8c > 0.0f) && !(*(float_u *)&g_149588a90 > 0.0f)) {
        v1 = *(float_u *)&g_149588a94 > 0.0f;
    }
    return v1;
}

void sub_1428ff1f0(void *a1, void *a2, void *a3, float a4, uint32_t a5, uint64_t a6)
{
    float v1, v4, v16;
    uint128_t v2, v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v17, v18;

    v1 = *(float_u *)&g_149588a78;
    v2 = *(uint128_t *)a2;
    v3 = v_fdiv32x4(v_shuffle32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), (uint128_t)as_u32(v1), 0, 4, 2, 3), v2);
    v4 = as_f32((uint32_t)v_shuffle32x4(v3, v3, 1, 1, 3, 3));
    v5 = insert128(v2, as_u32(as_f32((uint32_t)v2) * -0.5f * (as_f32((uint32_t)v3) - v4)), 0, 32);
    v6 = v_shuffle32x4(v_shuffle32x4(v5, insert128(0x3f000000, as_u32(f32_fma(v1, -0.5f, 0.5f)), 0, 32), 0, 4, 2, 3), v5, 0, 1, 4, 4);
    v7 = insert128(v3, as_u32(as_f32((uint32_t)v3) / v4), 0, 32);
    v8 = v_fadd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), *(uint128_u *)a6);
    v9 = (uint128_t)as_u32(1.0f - *(float_u *)&g_149588a7c);
    v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
    v11 = rcpps(v10);
    v12 = v_shuffle32x4(v_shuffle32x4(v7, (uint128_t)as_u32(v1), 0, 4, 2, 3), v7, 0, 1, 4, 4);
    v13 = v_fsub32x4(v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fadd32x4(v6, *(uint128_u *)a3), v12), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v8);
    v14 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v11, v10, u128(0xbf800000bf800000, 0xbf800000bf800000))), v11, v11), v13);
    v15 = v_fmul32x4(v14, v14);
    v16 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)));
    v17 = (uint128_t)as_u32(f32_fma(v16, f32_fma(f32_sqrt(v16), as_f32(a5), a4), 1.0f));
    v18 = rcpps(v12);
    *(uint128_t *)a1 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v13, v_shuffle32x4(v17, v17, 0, 0, 0, 0), v8)), v_fmuladd32x4(v_fmuladd32x4(v18, v12, u128(0xbf800000bf800000, 0xbf800000bf800000)), v18, v_fneg32x4(v18)), v_fneg32x4(v6)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
    return;
}

void sub_1428ff330(void *a1, void *a2)
{
    uint128_t v1, v3, v5, v8, v9;
    int32_t v2, v4, v6;
    float v7;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    if ((uint8_t)sub_1428ff1b0() != 0) {
        v1 = *(uint64_u *)sub_1428ff470();
        v2 = *(uint32_u *)&g_149588a8c;
        v3 = *(uint32_u *)&g_149588670;
        v4 = *(uint32_u *)&g_149588a88;
        v5 = *(uint64_u *)a2;
        v6 = *(uint32_u *)&g_149588a78;
        v7 = as_f32((uint32_t)sub_1428ff480(((uint64_t)v6 << 32) | v6, v4, v2));
        v8 = (uint128_t)as_u32(f32_fma(-v7, 0.5f, 0.5f));
        v9 = *(uint64_u *)a1;
        local_88 = v_shuffle32x4(v9, v9, 0, 1, 4, 4);
        local_98 = v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 1, 4, 4), v_shuffle32x4((uint128_t)as_u32(v7), (uint128_t)as_u32(v7), 0, 0, 0, 0), v_shuffle32x4(v8, v8, 0, 0, 0, 0));
        local_a8 = v_fmul32x4(v_shuffle32x4(v1, v1, 0, 1, 4, 4), v_shuffle32x4(v3, v3, 0, 0, 0, 0));
        sub_1428ff1f0(&local_78, &local_88, &local_98, v4, v2, &local_a8);
        *(uint64_u *)a2 = v_fadd32x4(v5, v_fsub32x4(v5, local_78));
    }
    return;
}

uint64_t sub_1428ff470(void)
{
    return sub_140b5be50();
}

float sub_1428ff480(uint64_t a1, float a2, float a3)
{
    uint128_t v1, v2, v4, v5, v6;
    float v3, v7, v8;

    v1 = v_fadd32x4((uint128_t)a1, u128(0xbf000000bf000000, 0xbf000000bf000000));
    v2 = v_fmul32x4(v1, v1);
    v3 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7)));
    v4 = (uint128_t)as_u32(f32_fma(v3, f32_fma(a3, f32_sqrt(v3), a2), 1.0f));
    v5 = v_fmuladd32x4(v1, v_shuffle32x4(v4, v4, 0, 0, 0, 0), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v6 = v_fmax_x86_32x4(v5 ^ u128(0x8000000080000000, 0x8000000080000000), v5);
    v7 = f32_max_x86(as_f32((uint32_t)v6), as_f32((uint32_t)v_shuffle32x4(v6, v6, 1, 1, 3, 3)));
    v8 = as_f32((uint32_t)(~insert128(v6, (uint32_t)-(int32_t)(v7 < 1.0f), 0, 32) & insert128(0x42c8000d, as_u32(f32_fma(f32_min_x86(1.01f, v7), 100.0001f, -100.0001f)), 0, 32)));
    return f32_fma(f32_fma(v8, 2.0f, -3.0f), v8 * v8 * (-0.95f / v7 + 1.0f), 1.0f);
}

void sub_1428ff530(void *a1, float a2)
{
    uint64_t v1;
    float v2;
    uint128_t v3, v4;

    v1 = sub_1428ff470();
    v2 = *(float_u *)&g_1495886b0;
    v3 = *(uint64_u *)v1;
    v4 = v_shuffle32x4((uint128_t)as_u32(v2), (uint128_t)as_u32(v2 * a2), 0, 4, 2, 3);
    *(uint128_t *)a1 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v4, v4, 0, 1, 4, 4)), v_shuffle32x4(v3, v3, 0, 1, 4, 4), u128(0x3f0000003f000000, 0x3f0000003f000000));
    return;
}

void sub_1428ff590(void *a1)
{
    sub_1428ff530(a1, *(uint32_u *)&g_14a943960); return;
}

uint64_t sub_1428ff5a0(uint8_t a1, uint8_t a2, uint32_t a3)
{
    if (a3 != 1) {
        return a1 == 0 ? (uint32_t)a2 : (uint32_t)((uint64_t)a2 + 4);
    }
    return a2 + ((uint64_t)a1 << 2) + 2;
}

void sub_1428ff5c0(uint64_t a1, uint64_t a2, uint64_t a3, uint32_t a4, uint64_t a5, uint8_t a6)
{
    struct s_1428ff5c0_33 *v1;
    struct s_1428ff5c0_34 *v2;
    uint16_t v3, v9, v17, v32, v38;
    struct s_1428ff5c0_36 *v4;
    struct s_1428ff5c0_37 *v5, *v11, *v15, *v18, *v24, *v26;
    uint64_t v6, v7, v8, v10, v12, v13, v19, v20, v30, v31, v33, v34, v36, v37, v39;
    void *v14, *v25;
    uint8_t v16, v22, v28, v29;
    struct s_1428ff5c0_41 *v21;
    struct s_14517acd0_3 *v23;
    struct s_1428ff5c0_45 *v27;
    int32_t v35;
    uint64_t local_58;
    uint8_t local_50[16];

    v1 = (struct s_1428ff5c0_33 *)sub_1428ffbe0(a2);
    if (a3 == 0) {
        v2 = NULL;
    } else {
        v2 = (struct s_1428ff5c0_34 *)sub_1428ffbe0(a3);
    }
    if (v1 == NULL) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v3 = *(uint16_u *)&g_14958897c;
    v4 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    if (v3 != 0) {
        v5 = (struct s_1428ff5c0_37 *)v4->f0x12a8_64;
        v6 = v1->f0x28_64;
        v7 = (uint32_t)v3 >> 2;
        v8 = (uint64_t)v5 + (v7 << 3) + 64;
        if (*(uint64_u *)v8 != v6) {
            *(uint64_u *)v8 = v6;
            v5->f0x20_64 = v5->f0x20_64 | ((uint64_t)1 << ((uint8_t)v3 & 3));
            sub_144d9dcb0(v5, v3, 0);
            *(uint16_u *)((void *)v5 + (v7 << 1) + 0x6200) = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v9 = *(uint16_u *)&g_14958897e;
    if (v2 == NULL) {
        v10 = 0;
    } else {
        v10 = v2->f0x28_64;
    }
    if (v9 != 0) {
        v11 = (struct s_1428ff5c0_37 *)v4->f0x12a8_64;
        v12 = (uint32_t)v9 >> 2;
        v13 = (uint64_t)v11 + (v12 << 3) + 64;
        if (*(uint64_u *)v13 != v10) {
            *(uint64_u *)v13 = v10;
            v11->f0x20_64 = v11->f0x20_64 | ((uint64_t)1 << ((uint8_t)v9 & 3));
            sub_144d9dcb0(v11, v9, 0);
            *(uint16_u *)((void *)v11 + (v12 << 1) + 0x6200) = 0;
        }
    }
    local_58 = a1;
    v14 = (void *)a5;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v15 = (struct s_1428ff5c0_37 *)v4->f0x12a8_64;
    sub_144fc6a50(v15, 1, &local_58, 1);
    sub_144fc69b0(v15, 0, 1, 0);
    v15->f0x1237c_8 = 1;
    v15->f0x12522_8 = v15->f0x12522_8 | 0x40;
    v15->f0x121a4_8 = 1;
    sub_1450a5e80(v15, 0, 0, 0, 255);
    *(uint64_u *)local_50 = *(uint64_u *)v14;
    *(uint64_u *)&local_50[8] = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_sitof32x4(v_zext16to32x4((uint64_t)v1->f0x38_32)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v16 = a6;
    v17 = *(uint16_u *)&g_14958897a;
    if (v17 != 0) {
        v18 = (struct s_1428ff5c0_37 *)v4->f0x12a8_64;
        v19 = (uint32_t)v17 >> 2;
        sub_144da8e20(v18, v17, sub_144e3d460(v18, v17, local_50, 16));
        *(uint16_u *)((void *)v18 + (v19 << 1) + 0x70c0) = 0;
    }
    v20 = (uint32_t)sub_1428ff5a0(v16, v2 != NULL, a4);
    v21 = *(ptr_u *)&g_149588958;
    v22 = *(uint8_t *)(g_149588960 + v20);
    v23 = *(ptr_u *)(g_149588988 + (v20 << 3));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        ((void (*)(FD_ANYARGS))sub_1455db994)(96);
    }
    sub_14517acd0(v21->f0xc68_64, v21->f0xc70_64, v4->f0x12a8_64, v23, v22, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v24 = (struct s_1428ff5c0_37 *)v4->f0x12a8_64;
    if (v24->f0x12320_64 != 0) {
        v24->f0x12320_64 = 0;
        v24->f0x12522_8 = v24->f0x12522_8 | 0x80;
    }
    if (v24->f0x12530_32 != 0) {
        *(v256_t *)((void *)v24 + 0x12500) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v24 + 0x124e0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v24 + 0x124c0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v24 + 0x124a0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v24 + 0x12480) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v24 + 0x12460) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v24 + 0x12440) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v24 + 0x12420) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v24 + 0x12538) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v24 + 0x12558) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v24 + 0x12578) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v24 + 0x12598) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v24 + 0x125b8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v24 + 0x125d8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v24 + 0x125f8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v24 + 0x12618) = v256(0, 0, 0, 0);
        v24->f0x12523_8 = v24->f0x12523_8 | 0x20;
    }
    v24->f0x12530_32 = 0;
    sub_14517acc0(v24, 3, 0);
    if (__builtin_expect(!!((*(uint32_u *)v24->f0x12198_64 & 0xc000000) == 0), 0)) {
        if ((uint8_t)sub_144e88f60(v24) != 0) {
            v25 = (void *)v24->f0x12198_64;
            while ((*(uint32_u *)v25 & 0xe000000) != 0x2000000) {
                sub_140037a50(v25, 0, 1);
            }
            sub_140056cb0(v24, __noarg, __noarg);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v26 = (struct s_1428ff5c0_37 *)v4->f0x12a8_64;
    v27 = (struct s_1428ff5c0_45 *)v26->f0x12748_64;
    if (v27 != NULL) {
        v28 = v27->f0xa_8;
        if ((v28 & 0xf) != 0) {
            if ((v28 & 1) != 0) {
                v29 = v26->f0x12750_8;
                if (__builtin_expect(!!(v26->f0x1236c_8 != v29), 0)) {
                    v26->f0x1236c_8 = v29;
                    v30 = v26->f0x12520_64;
                    if (__builtin_expect(!!(v26->f0x123ec_8 == v29), 0)) {
                        v31 = v30 & 0xfffffffffff7ffff;
                    } else {
                        v31 = v30 | 0x80000;
                    }
                    v26->f0x12520_64 = v31;
                }
            }
            if ((v28 & 2) != 0) {
                v32 = v26->f0x12752_16;
                if (v26->f0x1236e_16 != v32) {
                    v26->f0x1236e_16 = v32;
                    v33 = v26->f0x12520_64;
                    if (__builtin_expect(!!(v26->f0x123ee_16 == v32), 0)) {
                        v34 = v33 & 0xffffffffffefffff;
                    } else {
                        v34 = v33 | 0x100000;
                    }
                    v26->f0x12520_64 = v34;
                }
            }
            if (__builtin_expect(!!((v28 & 8) != 0), 1)) {
                v35 = v26->f0x12758_32;
                if (v26->f0x12368_32 != v35) {
                    v26->f0x12368_32 = v35;
                    v36 = v26->f0x12520_64;
                    if (__builtin_expect(!!(v26->f0x123e8_32 == v35), 0)) {
                        v37 = v36 & 0xfffffffffdffffff;
                    } else {
                        v37 = v36 | 0x2000000;
                    }
                    v26->f0x12520_64 = v37;
                }
            }
            if ((v28 & 4) != 0) {
                v38 = v26->f0x12754_16;
                if (v26->f0x12378_16 != v38) {
                    v26->f0x12378_16 = v38;
                    v26->f0x12522_8 = v26->f0x12522_8 | 0x20;
                }
            }
        }
    }
    v26->f0x12748_64 = 0;
    if (v26->f0x12330_64 != 0) {
        v26->f0x12330_64 = 0;
        v39 = v26->f0x12520_64;
        v26->f0x12520_64 = v26->f0x123b0_64 == 0 ? v39 & 0xfffffff37f46ffff : v39 | 0x480b90000;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v26 = (struct s_1428ff5c0_37 *)v4->f0x12a8_64;
    }
    v26->f0x1237c_8 = 0;
    sub_144fc6a50(v26, 0, 0, 0);
    sub_144fc69b0(v26, 0, 0, 0);
    return;
}

void *sub_1428ffbe0(uint64_t a1)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5, v6, v7, v10, v11;
    uint8_t v8;
    void *v9;

    if (a1 == 0) {
        return NULL;
    }
    v1 = *(uint32_u *)&g_149588748;
    if (v1 == 0) {
        return NULL;
    }
    v2 = v1 - 1;
    v3 = ((a1 >> 33) ^ a1) * 0xff51afd7ed558ccd;
    v4 = ((v3 >> 33) ^ v3) * 0xc4ceb9fe1a85ec53;
    v5 = *(uint64_u *)&g_149588750;
    v6 = ((uint32_t)(v4 >> 33) ^ (uint32_t)v4) & v2;
    v7 = *(uint64_u *)(v5 + (v6 << 4));
    if (__builtin_expect(!!(((v7 == a1) | (v7 == 0)) != 0), 0)) {
        v8 = v7 != 0;
    } else {
        v9 = (void *)(v5 + 16);
        do {
            v6 = (uint32_t)(((v6 << 4) + (uint64_t)v9 - v5) >> 4) & v2;
            v10 = v6 << 4;
            v11 = *(uint64_u *)(v5 + v10);
            v8 = v11 != 0;
        } while (v11 != 0 && v11 != a1);
    }
    if (v8 != 0) {
        return *(ptr_u *)(v5 + (v6 << 4) + 8);
    }
    return NULL;
}

void sub_1428ffcb0(uint64_t a1, struct s_1428ffcb0_1 *a2, uint64_t a3, void *a4)
{
    uint128_t v1;
    uint64_t local_8;

    v1 = a2->f0x8_32;
    local_8 = v_fmul32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), *(uint128_u *)a4);
    sub_1428ff5c0(a1, a2->f0x0_64, a3, a2->f0xc_32, &local_8, 1);
    return;
}

void sub_1428ffcf0(uint64_t a1, struct s_1428ffcf0_1 *a2, uint64_t a3, void *a4)
{
    uint128_t v1;
    uint64_t local_8;

    v1 = a2->f0x8_32;
    local_8 = v_fmul32x4(v_shuffle32x4(v1, v1, 0, 0, 0, 0), *(uint128_u *)a4);
    sub_1428ff5c0(a1, a2->f0x0_64, a3, a2->f0xc_32, &local_8, 0);
    return;
}

void sub_1428ffd30(uint32_t a1)
{
    void *v1, *v12, *v19, *v27, *v28;
    uint32_t v2, v3, v24;
    int64_t v4, v6, v11, v18, v20, v21, v22, v23, v25;
    uint128_t v5, v9, v15, v17;
    v256_t v7, v8, v10, v13, v14, v16;
    struct s_1428ffd30_32 *v26;

    v1 = *(ptr_u *)&g_1495886c0;
    v2 = *(uint32_u *)&g_1495886b8;
    v3 = a1 > 32 ? a1 : 32;
    v4 = sub_144d9c140(8, (uint64_t)v3 << 4);
    *(uint64_u *)&g_1495886c0 = v4;
    v5 = v_eq32x4(__clobbered_xmm3, __clobbered_xmm3);
    *(uint32_u *)&g_1495886b8 = v3;
    v6 = ((uint64_t)v3 + 3) & 0xfffffffffffffffc;
    v7 = zext256_64((uint64_t)v3 - 1);
    v8 = v_shuffle64x4(v7, v7, 0, 0, 0, 0);
    v9 = trunc128_256(v8) ^ u128(0x8000000000000000, 0x8000000000000000);
    v10 = xor256(v8, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v11 = 0;
    v12 = (void *)(v4 + 48);
    do {
        v13 = v_shuffle64x4(zext256_64(v11), zext256_64(v11), 0, 0, 0, 0);
        if (((uint8_t)~(uint32_t)v_sgt64x2(trunc128_256(v13) ^ u128(0x8000000000000000, 0x8000000000000000), v9) & 1) != 0) {
            *(uint64_u *)(v12 - 48) = 0;
        }
        v14 = or256(v13, v256(0x3, 0x2, 0x1, 0x0));
        v15 = v_sgt64x2(trunc128_256(v14) ^ u128(0x8000000000000000, 0x8000000000000000), v9);
        if (((uint8_t)((v_shuffle32x4(v15, v15, 2, 2, 2, 2) ^ v5) >> 32) & 1) != 0) {
            *(uint64_u *)(v12 - 32) = 0;
        }
        v16 = v_sgt64x4(xor256(v14, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v10);
        v17 = extract64_256(v16, 128);
        if (((uint8_t)((v_shuffle64x2(v17, v17, 0, 0) ^ v5) >> 64) & 1) != 0) {
            *(uint64_u *)(v12 - 16) = 0;
        }
        if (((uint8_t)((v_shuffle32x4(extract128_256(v16, 128), extract128_256(v16, 128), 2, 2, 2, 2) ^ v5) >> 96) & 1) != 0) {
            *(uint64_u *)v12 = 0;
        }
        v11 = v11 + 4;
        v12 = v12 + 64;
    } while (v6 != v11);
    if (v2 == 0) {
        if (__builtin_expect(!!(((v1 == NULL) | ((void *)v1 == &g_1495886c8)) == 0), 0)) {
            sub_144d9c130(v1); return;
        }
        return;
    }
    v18 = ((uint64_t)v2 << 4) + (uint64_t)v1;
    v19 = v1;
    do {
        v20 = *(uint64_u *)v19;
        if (v20 == 0) goto continue_b19;
        v21 = *(uint64_u *)&g_1495886c0;
        v22 = ((v20 >> 33) ^ v20) * 0xff51afd7ed558ccd;
        v23 = ((v22 >> 33) ^ v22) * 0xc4ceb9fe1a85ec53;
        v24 = *(uint32_u *)&g_1495886b8 - 1;
        v25 = ((uint32_t)(v23 >> 33) ^ (uint32_t)v23) & v24;
        v26 = (struct s_1428ffd30_32 *)(v21 + (v25 << 4));
        if (v26->f0x0_64 != 0) {
            v27 = (void *)(v21 + 16);
            do {
                v25 = (uint32_t)(((v25 << 4) + (uint64_t)v27 - v21) >> 4) & v24;
                v26 = (struct s_1428ffd30_32 *)(v21 + (v25 << 4));
            } while (v26->f0x0_64 != 0);
        }
        v28 = v19 + 8;
        v26->f0x8_32 = 0x80000000;
        v26->f0x0_64 = v20;
        sub_1450c0820((void *)v26 + 8, v28);
        sub_144e3af50(v28);
        *(uint64_u *)v19 = 0;
    continue_b19:
        v19 = v19 + 16;
    } while ((uint64_t)v19 != v18);
    if (((v1 == NULL) | ((void *)v1 == &g_1495886c8)) == 0) {
        sub_144d9c130(v1); return;
    }
    return;
}

void sub_1428fffb0(struct s_14074ead0_0 *a1)
{
    uint64_t v1, v4, v5, v6, v7, v9, v12, v14, v15, v16, v18, v19, v20, v21;
    uint32_t v2, v3, v17, v22, v23;
    void *v8, *v11, *v13;
    uint8_t v10;

    v1 = sub_14074ead0(a1);
    v2 = *(uint32_u *)&g_1495886b8;
    if (((v1 == 0) | (v2 == 0)) != 0) {
        return;
    }
    v3 = v2 - 1;
    v4 = ((v1 >> 33) ^ v1) * 0xff51afd7ed558ccd;
    v5 = ((v4 >> 33) ^ v4) * 0xc4ceb9fe1a85ec53;
    v6 = *(uint64_u *)&g_1495886c0;
    v7 = ((uint32_t)(v5 >> 33) ^ (uint32_t)v5) & v3;
    v8 = (void *)(v6 + (v7 << 4));
    v9 = *(uint64_u *)v8;
    v10 = v9 != 0;
    if (((v9 == v1) | (v9 == 0)) == 0) {
        v11 = (void *)(v6 + 16);
        for (;;) {
            v7 = (uint32_t)(((v7 << 4) + (uint64_t)v11 - v6) >> 4) & v3;
            v8 = (void *)(v6 + (v7 << 4));
            v12 = *(uint64_u *)v8;
            v10 = v12 != 0;
            if (v12 == 0) break;
            if (v12 == v1) break;
        }
    }
    if (v10 == 0) {
        return;
    }
    v13 = (void *)(v6 + ((uint64_t)((uint32_t)(((uint64_t)v8 - v6 + 16) >> 4) & v3) << 4));
    v14 = *(uint64_u *)v13;
    v15 = v2;
    while (v14 != 0) {
        v16 = ((v14 >> 33) ^ v14) * 0xff51afd7ed558ccd;
        v17 = v15 - 1;
        v18 = ((v16 >> 33) ^ v16) * 0xc4ceb9fe1a85ec53;
        v19 = (uint32_t)v15;
        v20 = ((uint64_t)(((uint32_t)(v18 >> 33) ^ (uint32_t)v18) & v17) << 4) + v6;
        if ((uint64_t)v8 < v20) {
            v21 = v19;
        } else {
            v21 = 0;
        }
        if ((uint64_t)v13 >= v20) {
            v19 = 0;
        }
        if ((uint32_t)(((v21 << 4) + (uint64_t)v8 - v20) >> 4) >= (uint32_t)(((v19 << 4) + (uint64_t)v13 - v20) >> 4)) {
            v22 = v17;
        } else {
            *(uint64_u *)v8 = v14;
            sub_1450c0820(v8 + 8, v13 + 8);
            v23 = *(uint32_u *)&g_1495886b8;
            v6 = *(uint64_u *)&g_1495886c0;
            v22 = v23 - 1;
            v15 = v23;
            v8 = v13;
        }
        v13 = (void *)(v6 + ((uint64_t)(v22 & (uint32_t)(((uint64_t)v13 - v6 + 16) >> 4)) << 4));
        v14 = *(uint64_u *)v13;
    }
    *(uint64_u *)v8 = 0;
    sub_144e3af50(v8 + 8);
    *(uint32_u *)&g_1495886bc = *(uint32_u *)&g_1495886bc - 1;
    return;
}

void sub_142900180(uint32_t a1, uint64_t a2, uint64_t a3, uint128_t a4)
{
    int32_t v1, v4, v25;
    void *v2, *v5, *v14, *v20, *v28;
    uint64_t v3, v6, v8, v13, v21, v22, v23, v24, v26;
    uint128_t v7, v11, v17, v19;
    v256_t v9, v10, v12, v15, v16, v18;
    struct s_142900180_32 *v27;

    v1 = *(uint32_u *)&g_149588748;
    v2 = *(ptr_u *)&g_149588750;
    v3 = (uint64_t)v1 << 4;
    v4 = a1 > 32 ? a1 : 32;
    if (a1 < 33) {
        v5 = (void *)&g_149588758;
    } else {
        v5 = (void *)sub_144d9c140(8, (uint64_t)v4 << 4);
        a4 = __clobbered_xmm3;
    }
    *(ptr_u *)&g_149588750 = v5;
    v6 = v3 + (uint64_t)v2;
    v7 = v_eq32x4(a4, a4);
    *(uint32_u *)&g_149588748 = v4;
    v8 = ((uint64_t)v4 + 3) & 0xfffffffffffffffc;
    v9 = zext256_64((uint64_t)v4 - 1);
    v10 = v_shuffle64x4(v9, v9, 0, 0, 0, 0);
    v11 = trunc128_256(v10) ^ u128(0x8000000000000000, 0x8000000000000000);
    v12 = xor256(v10, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v13 = 0;
    v14 = v5 + 48;
    do {
        v15 = v_shuffle64x4(zext256_64(v13), zext256_64(v13), 0, 0, 0, 0);
        if (((uint8_t)~(uint32_t)v_sgt64x2(trunc128_256(v15) ^ u128(0x8000000000000000, 0x8000000000000000), v11) & 1) != 0) {
            *(uint64_u *)(v14 - 48) = 0;
        }
        v16 = or256(v15, v256(0x3, 0x2, 0x1, 0x0));
        v17 = v_sgt64x2(trunc128_256(v16) ^ u128(0x8000000000000000, 0x8000000000000000), v11);
        if (((uint8_t)((v_shuffle32x4(v17, v17, 2, 2, 2, 2) ^ v7) >> 32) & 1) != 0) {
            *(uint64_u *)(v14 - 32) = 0;
        }
        v18 = v_sgt64x4(xor256(v16, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v12);
        v19 = extract64_256(v18, 128);
        if (((uint8_t)((v_shuffle64x2(v19, v19, 0, 0) ^ v7) >> 64) & 1) != 0) {
            *(uint64_u *)(v14 - 16) = 0;
        }
        if (((uint8_t)((v_shuffle32x4(extract128_256(v18, 128), extract128_256(v18, 128), 2, 2, 2, 2) ^ v7) >> 96) & 1) != 0) {
            *(uint64_u *)v14 = 0;
        }
        v13 = v13 + 4;
        v14 = v14 + 64;
    } while (v8 != v13);
    if (v1 == 0) {
        if (__builtin_expect(!!(((v2 == NULL) | ((void *)v2 == &g_149588758)) == 0), 1)) {
            sub_144d9c130(v2); return;
        }
        return;
    }
    v20 = v2;
    do {
        v21 = *(uint64_u *)v20;
        if (v21 == 0) goto continue_b22;
        v22 = *(uint64_u *)&g_149588750;
        v23 = ((v21 >> 33) ^ v21) * 0xff51afd7ed558ccd;
        v24 = ((v23 >> 33) ^ v23) * 0xc4ceb9fe1a85ec53;
        v25 = *(uint32_u *)&g_149588748 - 1;
        v26 = ((uint32_t)(v24 >> 33) ^ (uint32_t)v24) & v25;
        v27 = (struct s_142900180_32 *)(v22 + (v26 << 4));
        if (v27->f0x0_64 != 0) {
            v28 = (void *)(v22 + 16);
            do {
                v26 = (uint32_t)(((v26 << 4) + (uint64_t)v28 - v22) >> 4) & v25;
                v27 = (struct s_142900180_32 *)(v22 + (v26 << 4));
            } while (v27->f0x0_64 != 0);
        }
        v27->f0x0_64 = v21;
        v27->f0x8_64 = *(uint64_u *)(v20 + 8);
        *(uint64_u *)v20 = 0;
    continue_b22:
        v20 = v20 + 16;
    } while ((uint64_t)v20 != v6);
    if (((v2 == NULL) | ((void *)v2 == &g_149588758)) == 0) {
        sub_144d9c130(v2); return;
    }
    return;
}

void sub_1429003e0(struct s_1429003e0_0 *a1, uint64_t a2, struct s_1429003e0_2 *a3, uint8_t a4)
{
    struct s_1429003e0_34 *v1;
    uint64_t v2, v6, v7, v8, v9, v12, v14, v15, v27, v28, v30, v31, v33, v34, v36;
    struct s_1429003e0_36 *v3, *v5, *v13, *v16, *v21, *v23;
    uint16_t v4, v11, v29, v35;
    void *v10, *v22;
    struct s_144fc69b0_1 *v17;
    struct s_1429003e0_40 *v18;
    uint8_t v19, v25, v26;
    struct s_14517acd0_3 *v20;
    struct s_1429003e0_44 *v24;
    uint32_t v32;
    uint64_t local_40;
    uint8_t local_38[6];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (struct s_1429003e0_34 *)a1->f0x8_64;
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    if ((uint16_t)(v1->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v3 = *(ptr_u *)v2;
        *(uint16_u *)&local_38[4] = a1->f0x1c_16;
        *(uint32_u *)local_38 = a1->f0x18_32;
        v3->f0x121a4_8 = 1;
        sub_144dbce00(v3, 0, v1, local_38, 259);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v4 = *(uint16_u *)&g_14958897c;
    if (v4 != 0) {
        v5 = *(ptr_u *)v2;
        v6 = (uint32_t)v4 >> 2;
        v7 = *(uint64_u *)(a1->f0x8_64 + 40);
        v8 = (uint64_t)v5 + (v6 << 3) + 64;
        if (*(uint64_u *)v8 != v7) {
            *(uint64_u *)v8 = v7;
            v5->f0x20_64 = v5->f0x20_64 | ((uint64_t)1 << ((uint8_t)v4 & 3));
            sub_144d9dcb0(v5, v4, 0);
            *(uint16_u *)((void *)v5 + (v6 << 1) + 0x6200) = 0;
        }
    }
    v9 = a4;
    if (a3 == NULL) {
        v10 = (void *)(v9 + 11);
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v11 = *(uint16_u *)&g_14958897e;
        v10 = (void *)(v9 + 13);
        if (v11 != 0) {
            v13 = *(ptr_u *)v2;
            v12 = a3->f0x28_64;
            v14 = (uint32_t)v11 >> 2;
            v15 = (uint64_t)v13 + (v14 << 3) + 64;
            if (*(uint64_u *)v15 != v12) {
                *(uint64_u *)v15 = v12;
                v13->f0x20_64 = v13->f0x20_64 | ((uint64_t)1 << ((uint8_t)v11 & 3));
                sub_144d9dcb0(v13, v11, 0);
                *(uint16_u *)((void *)v13 + (v14 << 1) + 0x6200) = 0;
            }
        }
    }
    local_40 = a2;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v16 = *(ptr_u *)v2;
    if (a4 == 0) {
        v17 = NULL;
    } else {
        v17 = (struct s_144fc69b0_1 *)sub_144e6b070();
    }
    sub_144fc6a50(v16, 1, &local_40, 1);
    sub_144fc69b0(v16, v17, 1, 0);
    v16->f0x1237c_8 = 1;
    v16->f0x12522_8 = v16->f0x12522_8 | 0x40;
    v16->f0x121a4_8 = 1;
    sub_1450a5e80(v16, 0, 0, 0, 255);
    v18 = *(ptr_u *)&g_149588958;
    v19 = *(uint8_t *)(g_149588960 + (uint64_t)v10);
    v20 = *(ptr_u *)(g_149588988 + ((uint64_t)v10 << 3));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_14517acd0(v18->f0xc68_64, v18->f0xc70_64, *(uint64_u *)v2, v20, v19, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v21 = *(ptr_u *)v2;
    if (v21->f0x12320_64 != 0) {
        v21->f0x12320_64 = 0;
        v21->f0x12522_8 = v21->f0x12522_8 | 0x80;
    }
    if (v21->f0x12530_32 != 0) {
        *(v256_t *)((void *)v21 + 0x12500) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v21 + 0x124e0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v21 + 0x124c0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v21 + 0x124a0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v21 + 0x12480) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v21 + 0x12460) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v21 + 0x12440) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v21 + 0x12420) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v21 + 0x12538) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v21 + 0x12558) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v21 + 0x12578) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v21 + 0x12598) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v21 + 0x125b8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v21 + 0x125d8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v21 + 0x125f8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v21 + 0x12618) = v256(0, 0, 0, 0);
        v21->f0x12523_8 = v21->f0x12523_8 | 0x20;
    }
    v21->f0x12530_32 = 0;
    sub_14517acc0(v21, 3, 0);
    if (__builtin_expect(!!((*(uint32_u *)v21->f0x12198_64 & 0xc000000) == 0), 0)) {
        if ((uint8_t)sub_144e88f60(v21) != 0) {
            v22 = (void *)v21->f0x12198_64;
            while ((*(uint32_u *)v22 & 0xe000000) != 0x2000000) {
                sub_140037a50(v22, 0, 1);
            }
            sub_140056cb0(v21, __noarg, __noarg);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v23 = *(ptr_u *)v2;
    v24 = (struct s_1429003e0_44 *)v23->f0x12748_64;
    if (v24 != NULL) {
        v25 = v24->f0xa_8;
        if ((v25 & 0xf) != 0) {
            if ((v25 & 1) != 0) {
                v26 = v23->f0x12750_8;
                if (v23->f0x1236c_8 != v26) {
                    v23->f0x1236c_8 = v26;
                    v27 = v23->f0x12520_64;
                    if (__builtin_expect(!!(v23->f0x123ec_8 == v26), 0)) {
                        v28 = v27 & 0xfffffffffff7ffff;
                    } else {
                        v28 = v27 | 0x80000;
                    }
                    v23->f0x12520_64 = v28;
                }
            }
            if (__builtin_expect(!!((v25 & 2) != 0), 1)) {
                v29 = v23->f0x12752_16;
                if (v23->f0x1236e_16 != v29) {
                    v23->f0x1236e_16 = v29;
                    v30 = v23->f0x12520_64;
                    if (__builtin_expect(!!(v23->f0x123ee_16 == v29), 0)) {
                        v31 = v30 & 0xffffffffffefffff;
                    } else {
                        v31 = v30 | 0x100000;
                    }
                    v23->f0x12520_64 = v31;
                }
            }
            if (__builtin_expect(!!((v25 & 8) != 0), 0)) {
                v32 = v23->f0x12758_32;
                if (v23->f0x12368_32 != v32) {
                    v23->f0x12368_32 = v32;
                    v33 = v23->f0x12520_64;
                    if (__builtin_expect(!!(v23->f0x123e8_32 == v32), 0)) {
                        v34 = v33 & 0xfffffffffdffffff;
                    } else {
                        v34 = v33 | 0x2000000;
                    }
                    v23->f0x12520_64 = v34;
                }
            }
            if ((v25 & 4) != 0) {
                v35 = v23->f0x12754_16;
                if (v23->f0x12378_16 != v35) {
                    v23->f0x12378_16 = v35;
                    v23->f0x12522_8 = v23->f0x12522_8 | 0x20;
                }
            }
        }
    }
    v23->f0x12748_64 = 0;
    if (v23->f0x12330_64 != 0) {
        v23->f0x12330_64 = 0;
        v36 = v23->f0x12520_64;
        v23->f0x12520_64 = v23->f0x123b0_64 == 0 ? v36 & 0xfffffff37f46ffff : v36 | 0x480b90000;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v23 = *(ptr_u *)v2;
    }
    v23->f0x1237c_8 = 0;
    sub_144fc6a50(v23, 0, 0, 0);
    sub_144fc69b0(v23, 0, 0, 0); return;
}

void sub_1429009a0(struct s_1429009a0_0 *a1, struct s_1429009a0_1 *a2, struct s_1429009a0_2 *a3)
{
    uint128_t v1, v2, v6, v7, v10, v12, v13, v17, v92, v93, v95, v99, v101, v171, v195, v196, v197, v198,
        v203;
    struct s_1429009a0_33 *v3, *v52, *v58, *v59, *v60;
    uint64_t v4, v15, v18, v20, v40, v41, v43, v44, v46, v47, v49, v51, v65, v67, v68, v71, v82, v83,
        v85, v86, v88, v89, v91, v113, v114, v115, v118, v129, v130, v132, v133, v135, v136, v138, v142,
        v149, v151, v152, v156, v157, v158, v162, v163, v164, v168, v169, v170, v174, v185, v186, v188,
        v189, v191, v192, v194, v201, v206, v207, v208, v209, v210, v211, v212;
    uint32_t v5, v8, v9, v11, v14, v24, v25, v26, v27, v29, v45, v87, v100, v102, v103, v134, v190, v199,
        v202, v214;
    uint16_t v16, v42, v48, v64, v69, v84, v90, v111, v116, v131, v137, v148, v155, v161, v167, v172,
        v187, v193;
    struct s_1429009a0_37 *v19, *v28;
    struct s_1429009a0_38 *v21;
    struct s_1429009a0_39 *v22;
    uint8_t v23, v30, v32, v38, v39, v73, v80, v81, v120, v127, v128, v177, v183, v184;
    struct s_1429009a0_43 *v31;
    struct s_14517acd0_3 *v33;
    struct s_1429009a0_45 *v34, *v36, *v55, *v57, *v62, *v66, *v70;
    void *v35, *v75, *v77, *v106, *v122, *v124, *v180;
    struct s_1429009a0_48 *v37;
    struct s_1429003e0_2 *v50;
    struct s_1429009a0_51 *v53;
    struct s_1429009a0_52 *v54;
    struct s_1429009a0_53 *v56, *v108;
    struct s_1429009a0_34 *v61, *v63;
    struct s_1429009a0_58 *v72;
    struct s_14517acd0_3 *v74;
    struct s_1429009a0_60 *v76, *v78, *v97;
    struct s_1429009a0_63 *v79;
    float v94;
    struct s_1429009a0_66 *v96, *v109;
    struct s_1429009a0_67 *v98;
    struct s_1429009a0_68 *v104;
    struct s_1429009a0_69 *v105;
    struct s_1429009a0_71 *v107, *v110, *v112, *v117;
    struct s_1429009a0_75 *v119;
    struct s_14517acd0_3 *v121;
    struct s_1429009a0_77 *v123, *v125, *v140, *v146, *v150, *v153, *v159, *v165, *v173, *v175, *v179,
        *v181;
    struct s_1429009a0_80 *v126, *v182;
    struct s_1429009a0_83 *v139;
    struct s_1429003e0_2 *v141;
    struct s_1429009a0_84 *v143, *v144, *v147;
    struct s_1429009a0_86 *v145;
    struct s_1429009a0_89 *v154;
    struct s_1429009a0_91 *v160;
    struct s_1429009a0_93 *v166;
    struct s_1429009a0_96 *v176;
    struct s_14517acd0_3 *v178;
    struct s_1411c0020_0 *v200;
    struct s_1429009a0_103 *v204;
    struct s_1429009a0_104 *v205;
    struct s_1429009a0_106 *v213;
    uint32_t local_2ec;
    uint64_t local_2e8;
    uint8_t local_2dc[4];
    uint64_t local_2d8;
    uint64_t local_2d0;
    uint64_t local_2c8;
    uint8_t local_2be[14];
    uint64_t local_2b0;
    uint8_t local_278[64];
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint8_t local_1f8[13];
    uint8_t local_1b8[226];

    if ((uint8_t)sub_1405f3260(a3) == 0) {
        return;
    }
    v1 = *(uint64_u *)sub_140b5be50();
    v2 = v_shuffle64x2(v1, v1, 0, 0);
    v3 = (struct s_1429009a0_33 *)a1->f0x30_64;
    if (v3 == NULL) {
        v3 = (struct s_1429009a0_33 *)a1->f0x0_64;
    }
    v4 = *(uint64_u *)&g_149588a8c;
    v5 = *(uint32_u *)&g_149588a88;
    v6 = *(uint128_u *)&g_149588a7c;
    v7 = *(uint32_u *)(v3->f0x8_64 + 56);
    v8 = ((uint32_t)v3->f0x12_8 >> 1) & 0xf;
    *(uint32_u *)&local_278[60] = 0;
    v9 = *(uint32_u *)&g_149588a78;
    v10 = a3->f0x10_32;
    v11 = a3->f0x20_32;
    *(uint128_t *)local_278 = v_fmul32x4(v2, insert128(v_shuffle32x4(v10, v10, 0, 0, 0, 0), ((uint64_t)v11 << 32) | v11, 64, 64));
    v12 = a3->f0x30_32;
    *(uint64_u *)&local_278[16] = v_fmul32x4(v2, v_shuffle32x4(v12, v12, 0, 0, 0, 0));
    *(uint32_u *)&local_278[24] = v9;
    v13 = sub_1428ff480(((uint64_t)v9 << 32) | v9, v5, (uint32_t)v4);
    v14 = *(uint32_u *)&g_149588a94;
    v15 = *(uint64_u *)&g_149588a98;
    *(uint32_u *)&local_278[48] = v13;
    *(uint128_u *)&local_278[28] = insert128(v_shuffle32x4(v6, (uint128_t)v5, 0, 4, 2, 3), v4, 64, 64);
    *(uint32_u *)&local_278[44] = v14;
    *(uint64_u *)&local_278[52] = v15;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v16 = *(uint16_u *)&g_149588978;
    v17 = v_umax16x8(v_lshr16x8(v7, (uint64_t)v8), u128(0x1000100010001, 0x1000100010001));
    v18 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    if (v16 != 0) {
        v19 = *(ptr_u *)v18;
        v20 = (uint32_t)v16 >> 2;
        sub_144da8e20(v19, v16, sub_144e3d460(v19, v16, local_278, 64));
        *(uint16_u *)((void *)v19 + (v20 << 1) + 0x70c0) = 0;
    }
    v21 = (struct s_1429009a0_38 *)sub_144e6b070();
    v22 = (struct s_1429009a0_39 *)v21->f0x8_64;
    v23 = ((uint32_t)v21->f0x12_8 >> 1) & 0xf;
    v24 = lshr32((uint32_t)v22->f0x38_16, v23);
    v25 = v24 + (v24 == 0);
    if (__builtin_expect(!!(v25 != (uint16_t)v17), 0)) {
        v26 = 0;
    } else {
        v27 = lshr32((uint32_t)v22->f0x3a_16, v23);
        v26 = ((uint64_t)v25 & 0xffffffffffffff00) | (uint8_t)(v27 + (v27 == 0) == (uint16_t)(v17 >> 16));
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v26 = v26;
    }
    v28 = *(ptr_u *)v18;
    *(uint32_u *)local_2dc = v26;
    local_2e8 = v18;
    local_2ec = v28->f0x12368_32;
    if ((uint8_t)v26 != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            v29 = local_2ec;
        } else {
            sub_1455db994();
            v28 = *(ptr_u *)v18;
            v29 = v28->f0x12368_32;
        }
        if (v29 != 128) {
            v28->f0x12368_32 = 128;
            v28->f0x12520_64 = ((uint32_t)(v28->f0x123e8_32 != 128) << 25) | (v28->f0x12520_64 & 0xfffffffffdffffff);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v28 = *(ptr_u *)v18;
        }
        sub_144fc6a50(v28, 0, 0, 1);
        v30 = *(uint8_t *)(v21->f0x8_64 + 65);
        if (__builtin_expect(!!(v28->f0x1237a_8 != v30), 0)) {
            v28->f0x1237a_8 = v30;
            v28->f0x12523_8 = v28->f0x12523_8 | 0x80;
        }
        sub_144fc69b0(v28, v21, 1, 0);
        v28->f0x1237c_8 = 1;
        v28->f0x12522_8 = v28->f0x12522_8 | 0x40;
        v28->f0x121a4_8 = 1;
        sub_1450a5e80(v28, 0, 0, 0, 255);
        v31 = *(ptr_u *)&g_149588958;
        v32 = *(uint8_t *)&g_14958896a;
        v33 = *(ptr_u *)&g_1495889d8;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v18 = local_2e8;
        sub_14517acd0(v31->f0xc68_64, v31->f0xc70_64, *(uint64_u *)v18, v33, v32, 0);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v34 = *(ptr_u *)v18;
        if (v34->f0x12320_64 != 0) {
            v34->f0x12320_64 = 0;
            v34->f0x12522_8 = v34->f0x12522_8 | 0x80;
        }
        if (v34->f0x12530_32 != 0) {
            *(v256_t *)((void *)v34 + 0x12500) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v34 + 0x124e0) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v34 + 0x124c0) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v34 + 0x124a0) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v34 + 0x12480) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v34 + 0x12460) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v34 + 0x12440) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v34 + 0x12420) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v34 + 0x12538) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v34 + 0x12558) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v34 + 0x12578) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v34 + 0x12598) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v34 + 0x125b8) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v34 + 0x125d8) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v34 + 0x125f8) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v34 + 0x12618) = v256(0, 0, 0, 0);
            v34->f0x12523_8 = v34->f0x12523_8 | 0x20;
        }
        v34->f0x12530_32 = 0;
        sub_14517acc0(v34, 3, 0);
        if (__builtin_expect(!!((*(uint32_u *)v34->f0x12198_64 & 0xc000000) == 0), 0)) {
            if (__builtin_expect(!!((uint8_t)sub_144e88f60(v34) != 0), 0)) {
                v35 = (void *)v34->f0x12198_64;
                while ((*(uint32_u *)v35 & 0xe000000) != 0x2000000) {
                    sub_140037a50(v35, 0, 1);
                }
                sub_140056cb0(v34, __noarg, __noarg);
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v36 = *(ptr_u *)v18;
        v37 = (struct s_1429009a0_48 *)v36->f0x12748_64;
        if (v37 != NULL) {
            v38 = v37->f0xa_8;
            if ((v38 & 0xf) != 0) {
                if (__builtin_expect(!!((v38 & 1) != 0), 0)) {
                    v39 = v36->f0x12750_8;
                    if (v36->f0x1236c_8 != v39) {
                        v36->f0x1236c_8 = v39;
                        v40 = v36->f0x12520_64;
                        if (v36->f0x123ec_8 == v39) {
                            v41 = v40 & 0xfffffffffff7ffff;
                        } else {
                            v41 = v40 | 0x80000;
                        }
                        v36->f0x12520_64 = v41;
                    }
                }
                if ((v38 & 2) != 0) {
                    v42 = v36->f0x12752_16;
                    if (v36->f0x1236e_16 != v42) {
                        v36->f0x1236e_16 = v42;
                        v43 = v36->f0x12520_64;
                        if (__builtin_expect(!!(v36->f0x123ee_16 == v42), 0)) {
                            v44 = v43 & 0xffffffffffefffff;
                        } else {
                            v44 = v43 | 0x100000;
                        }
                        v36->f0x12520_64 = v44;
                    }
                }
                if ((v38 & 8) != 0) {
                    v45 = v36->f0x12758_32;
                    if (v36->f0x12368_32 != v45) {
                        v36->f0x12368_32 = v45;
                        v46 = v36->f0x12520_64;
                        if (__builtin_expect(!!(v36->f0x123e8_32 == v45), 0)) {
                            v47 = v46 & 0xfffffffffdffffff;
                        } else {
                            v47 = v46 | 0x2000000;
                        }
                        v36->f0x12520_64 = v47;
                    }
                }
                if ((v38 & 4) != 0) {
                    v48 = v36->f0x12754_16;
                    if (v36->f0x12378_16 != v48) {
                        v36->f0x12378_16 = v48;
                        v36->f0x12522_8 = v36->f0x12522_8 | 0x20;
                    }
                }
            }
        }
        v36->f0x12748_64 = 0;
        if (v36->f0x12330_64 != 0) {
            v36->f0x12330_64 = 0;
            v49 = v36->f0x12520_64;
            v36->f0x12520_64 = v36->f0x123b0_64 == 0 ? v49 & 0xfffffff37f46ffff : v49 | 0x480b90000;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v36 = *(ptr_u *)v18;
        }
        v36->f0x1237c_8 = 0;
        sub_144fc6a50(v36, 0, 0, 0);
        sub_144fc69b0(v36, 0, 0, 0);
        v50 = (struct s_1429003e0_2 *)sub_142902970(a3->f0x8_64);
        v51 = a1->f0x18_64;
        v52 = (struct s_1429009a0_33 *)a1->f0x30_64;
        if (v52 == NULL) {
            v52 = (struct s_1429009a0_33 *)a1->f0x0_64;
        }
        sub_1429003e0(v52, v51, v50, 1);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v53 = (struct s_1429009a0_51 *)a1->f0x18_64;
        v54 = (struct s_1429009a0_52 *)v53->f0x8_64;
        if ((uint16_t)(v54->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v55 = *(ptr_u *)v18;
            *(uint16_u *)&local_1b8[4] = v53->f0x1c_16;
            *(uint32_u *)local_1b8 = v53->f0x18_32;
            v55->f0x121a4_8 = 1;
            sub_144dbce00(v55, 0, v54, local_1b8, 259);
        }
    }
    local_2d0 = (uint64_t)a3;
    v56 = (struct s_1429009a0_53 *)a2->f0x30_64;
    if (v56 == NULL) {
        v56 = (struct s_1429009a0_53 *)a2->f0x0_64;
    }
    local_2b0 = (uint64_t)v56;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v57 = *(ptr_u *)v18;
    sub_144fc6a50(v57, 1, &local_2b0, 1);
    sub_144fc69b0(v57, 0, 1, 0);
    v57->f0x1237c_8 = 1;
    v57->f0x12522_8 = v57->f0x12522_8 | 0x40;
    v57->f0x121a4_8 = 1;
    sub_1450a5e80(v57, 0, 0, 0, 255);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v58 = (struct s_1429009a0_33 *)a1->f0x30_64;
    v59 = (struct s_1429009a0_33 *)a1->f0x0_64;
    v60 = v58 == NULL ? v59 : v58;
    v61 = (struct s_1429009a0_34 *)v60->f0x8_64;
    if ((uint16_t)((uint32_t)v61->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v62 = *(ptr_u *)v18;
        *(uint16_u *)&local_1b8[4] = v60->f0x1c_16;
        *(uint32_u *)local_1b8 = v60->f0x18_32;
        v62->f0x121a4_8 = 1;
        sub_144dbce00(v62, 0, v61, local_1b8, 259);
        v58 = (struct s_1429009a0_33 *)a1->f0x30_64;
        v59 = (struct s_1429009a0_33 *)a1->f0x0_64;
    }
    v63 = *(ptr_u *)((v58 != NULL ? (uint64_t)v58 : (uint64_t)v59) + 8);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v64 = *(uint16_u *)&g_14958897c;
    if (v63 == NULL) {
        v65 = 0;
    } else {
        v65 = v63->f0x28_64;
    }
    if (v64 != 0) {
        v66 = *(ptr_u *)v18;
        v67 = (uint32_t)v64 >> 2;
        v68 = (uint64_t)v66 + (v67 << 3) + 64;
        if (*(uint64_u *)v68 != v65) {
            *(uint64_u *)v68 = v65;
            v66->f0x20_64 = v66->f0x20_64 | ((uint64_t)1 << ((uint8_t)v64 & 3));
            sub_144d9dcb0(v66, v64, 0);
            *(uint16_u *)((void *)v66 + (v67 << 1) + 0x6200) = 0;
        }
    }
    *(uint64_u *)local_1b8 = 0;
    *(uint64_u *)&local_1b8[8] = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_sitof32x4(v_zext16to32x4((uint64_t)v63->f0x38_32)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v69 = *(uint16_u *)&g_14958897a;
    if (v69 != 0) {
        v70 = *(ptr_u *)v18;
        v71 = (uint32_t)v69 >> 2;
        sub_144da8e20(v70, v69, sub_144e3d460(v70, v69, local_1b8, 16));
        *(uint16_u *)((void *)v70 + (v71 << 1) + 0x70c0) = 0;
    }
    v72 = *(ptr_u *)&g_149588958;
    v73 = *(uint8_t *)&g_149588968;
    v74 = *(ptr_u *)&g_1495889c8;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v75 = (void *)local_2e8;
    sub_14517acd0(v72->f0xc68_64, v72->f0xc70_64, *(uint64_u *)v75, v74, v73, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v76 = *(ptr_u *)v75;
    if (v76->f0x12320_64 != 0) {
        v76->f0x12320_64 = 0;
        v76->f0x12522_8 = v76->f0x12522_8 | 0x80;
    }
    if (v76->f0x12530_32 != 0) {
        *(v256_t *)((void *)v76 + 0x12500) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v76 + 0x124e0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v76 + 0x124c0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v76 + 0x124a0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v76 + 0x12480) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v76 + 0x12460) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v76 + 0x12440) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v76 + 0x12420) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v76 + 0x12538) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v76 + 0x12558) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v76 + 0x12578) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v76 + 0x12598) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v76 + 0x125b8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v76 + 0x125d8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v76 + 0x125f8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v76 + 0x12618) = v256(0, 0, 0, 0);
        v76->f0x12523_8 = v76->f0x12523_8 | 0x20;
    }
    v76->f0x12530_32 = 0;
    sub_14517acc0(v76, 3, 0);
    if (__builtin_expect(!!((*(uint32_u *)v76->f0x12198_64 & 0xc000000) == 0), 0)) {
        if (__builtin_expect(!!((uint8_t)sub_144e88f60(v76) != 0), 0)) {
            v77 = (void *)v76->f0x12198_64;
            while ((*(uint32_u *)v77 & 0xe000000) != 0x2000000) {
                sub_140037a50(v77, 0, 1);
            }
            sub_140056cb0(v76, __noarg, __noarg);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v78 = *(ptr_u *)v75;
    v79 = (struct s_1429009a0_63 *)v78->f0x12748_64;
    if (v79 != NULL) {
        v80 = v79->f0xa_8;
        if ((v80 & 0xf) != 0) {
            if ((v80 & 1) != 0) {
                v81 = v78->f0x12750_8;
                if (__builtin_expect(!!(v78->f0x1236c_8 != v81), 0)) {
                    v78->f0x1236c_8 = v81;
                    v82 = v78->f0x12520_64;
                    if (v78->f0x123ec_8 == v81) {
                        v83 = v82 & 0xfffffffffff7ffff;
                    } else {
                        v83 = v82 | 0x80000;
                    }
                    v78->f0x12520_64 = v83;
                }
            }
            if ((v80 & 2) != 0) {
                v84 = v78->f0x12752_16;
                if (v78->f0x1236e_16 != v84) {
                    v78->f0x1236e_16 = v84;
                    v85 = v78->f0x12520_64;
                    if (v78->f0x123ee_16 == v84) {
                        v86 = v85 & 0xffffffffffefffff;
                    } else {
                        v86 = v85 | 0x100000;
                    }
                    v78->f0x12520_64 = v86;
                }
            }
            if ((v80 & 8) != 0) {
                v87 = v78->f0x12758_32;
                if (v78->f0x12368_32 != v87) {
                    v78->f0x12368_32 = v87;
                    v88 = v78->f0x12520_64;
                    if (v78->f0x123e8_32 == v87) {
                        v89 = v88 & 0xfffffffffdffffff;
                    } else {
                        v89 = v88 | 0x2000000;
                    }
                    v78->f0x12520_64 = v89;
                }
            }
            if ((v80 & 4) != 0) {
                v90 = v78->f0x12754_16;
                if (v78->f0x12378_16 != v90) {
                    v78->f0x12378_16 = v90;
                    v78->f0x12522_8 = v78->f0x12522_8 | 0x20;
                }
            }
        }
    }
    v78->f0x12748_64 = 0;
    if (v78->f0x12330_64 != 0) {
        v78->f0x12330_64 = 0;
        v91 = v78->f0x12520_64;
        v78->f0x12520_64 = v78->f0x123b0_64 == 0 ? v91 & 0xfffffff37f46ffff : v91 | 0x480b90000;
    }
    v92 = v_sitof32x4(v_zext16to32x4((uint64_t)v17));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v78 = *(ptr_u *)v75;
    }
    local_2c8 = (uint64_t)a1;
    v93 = v_shuffle32x4(v92, v92, 1, 1, 3, 3);
    v78->f0x1237c_8 = 0;
    sub_144fc6a50(v78, 0, 0, 0);
    sub_144fc69b0(v78, 0, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v94 = as_f32((uint32_t)v93) / as_f32((uint32_t)v92);
    v95 = insert128(v93, as_u32(v94), 0, 32);
    v96 = (struct s_1429009a0_66 *)v56->f0x8_64;
    if ((uint16_t)(v96->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v97 = *(ptr_u *)v75;
        v97->f0x121a4_8 = 1;
        *(uint32_u *)local_2be = 0xffffffff;
        *(uint16_u *)&local_2be[4] = 0xffff;
        sub_144dbce00(v97, 0, v96, local_2be, 259);
    }
    sub_14522e0b0(local_1b8);
    v98 = (struct s_1429009a0_67 *)local_2d0;
    *(uint32_u *)&local_1b8[4] = 0x3f800000;
    *(uint8_t *)local_1b8 = 1;
    *(uint32_u *)&local_1b8[16] = 7;
    *(uint32_u *)&local_1b8[188] = 0x3f800000;
    *(uint64_u *)&local_1b8[168] = sub_142902970(v98->f0x8_64);
    *(uint16_u *)&local_1b8[224] = 257;
    v99 = *(uint64_u *)local_278;
    v100 = *(uint32_u *)&g_149588a6c;
    *(uint128_t *)&local_1b8[192] = v_shuffle32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v95, 0, 4, 2, 3);
    v101 = insert128(0x3f000000, as_u32(f32_fma(-v94, 0.5f, 0.5f)), 0, 32);
    *(uint128_t *)&local_1b8[208] = v_fadd32x4(v_shuffle32x4(v99, v99, 0, 1, 4, 4), v_shuffle32x4(v101, v101, -1, 4, -1, -1));
    if (v100 != 0) {
        v102 = 0;
        do {
            sub_1411c0020(*(uint64_u *)&g_149188c60, 0, a2, 0, 0, local_1b8, &g_147b977e0, 0);
            v103 = v102 + 1;
            v102 = v103;
        } while (v102 < *(uint32_u *)&g_149588a6c);
    }
    v104 = (struct s_1429009a0_68 *)local_2c8;
    v105 = (struct s_1429009a0_69 *)v104->f0x18_64;
    local_2b0 = (uint64_t)v105;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v106 = (void *)local_2e8;
    v107 = *(ptr_u *)v106;
    sub_144fc6a50(v107, 1, &local_2b0, 1);
    sub_144fc69b0(v107, 0, 1, 0);
    v107->f0x1237c_8 = 1;
    v107->f0x12522_8 = v107->f0x12522_8 | 0x40;
    v107->f0x121a4_8 = 1;
    sub_1450a5e80(v107, 0, 0, 0, 255);
    v108 = (struct s_1429009a0_53 *)a2->f0x30_64;
    if (v108 == NULL) {
        v108 = (struct s_1429009a0_53 *)a2->f0x0_64;
    }
    v109 = (struct s_1429009a0_66 *)v108->f0x8_64;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if ((uint16_t)(v109->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v110 = *(ptr_u *)v106;
        v110->f0x121a4_8 = 1;
        *(uint32_u *)local_1b8 = 0xffffffff;
        *(uint16_u *)&local_1b8[4] = 0xffff;
        sub_144dbce00(v110, 0, v109, local_1b8, 259);
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v111 = *(uint16_u *)&g_14958897c;
    if (v111 != 0) {
        v112 = *(ptr_u *)v106;
        v113 = v109->f0x28_64;
        v114 = (uint32_t)v111 >> 2;
        v115 = (uint64_t)v112 + (v114 << 3) + 64;
        if (*(uint64_u *)v115 != v113) {
            *(uint64_u *)v115 = v113;
            v112->f0x20_64 = v112->f0x20_64 | ((uint64_t)1 << ((uint8_t)v111 & 3));
            sub_144d9dcb0(v112, v111, 0);
            *(uint16_u *)((void *)v112 + (v114 << 1) + 0x6200) = 0;
        }
    }
    *(uint64_u *)local_1b8 = 0;
    *(uint64_u *)&local_1b8[8] = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_sitof32x4(v_zext16to32x4((uint64_t)v109->f0x38_32)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v116 = *(uint16_u *)&g_14958897a;
    if (v116 != 0) {
        v117 = *(ptr_u *)v106;
        v118 = (uint32_t)v116 >> 2;
        sub_144da8e20(v117, v116, sub_144e3d460(v117, v116, local_1b8, 16));
        *(uint16_u *)((void *)v117 + (v118 << 1) + 0x70c0) = 0;
    }
    v119 = *(ptr_u *)&g_149588958;
    v120 = *(uint8_t *)&g_14958896b;
    v121 = *(ptr_u *)&g_1495889e0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v122 = (void *)local_2e8;
    sub_14517acd0(v119->f0xc68_64, v119->f0xc70_64, *(uint64_u *)v122, v121, v120, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v123 = *(ptr_u *)v122;
    if (v123->f0x12320_64 != 0) {
        v123->f0x12320_64 = 0;
        v123->f0x12522_8 = v123->f0x12522_8 | 0x80;
    }
    if (v123->f0x12530_32 != 0) {
        *(v256_t *)((void *)v123 + 0x12500) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v123 + 0x124e0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v123 + 0x124c0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v123 + 0x124a0) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v123 + 0x12480) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v123 + 0x12460) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v123 + 0x12440) = v256(0, 0, 0, 0);
        *(v256_t *)((void *)v123 + 0x12420) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v123 + 0x12538) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v123 + 0x12558) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v123 + 0x12578) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v123 + 0x12598) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v123 + 0x125b8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v123 + 0x125d8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v123 + 0x125f8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v123 + 0x12618) = v256(0, 0, 0, 0);
        v123->f0x12523_8 = v123->f0x12523_8 | 0x20;
    }
    v123->f0x12530_32 = 0;
    sub_14517acc0(v123, 3, 0);
    if (__builtin_expect(!!((*(uint32_u *)v123->f0x12198_64 & 0xc000000) == 0), 0)) {
        if (__builtin_expect(!!((uint8_t)sub_144e88f60(v123) != 0), 1)) {
            v124 = (void *)v123->f0x12198_64;
            while ((*(uint32_u *)v124 & 0xe000000) != 0x2000000) {
                sub_140037a50(v124, 0, 1);
            }
            sub_140056cb0(v123, __noarg, __noarg);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v125 = *(ptr_u *)v122;
    v126 = (struct s_1429009a0_80 *)v125->f0x12748_64;
    if (v126 != NULL) {
        v127 = v126->f0xa_8;
        if ((v127 & 0xf) != 0) {
            if ((v127 & 1) != 0) {
                v128 = v125->f0x12750_8;
                if (v125->f0x1236c_8 != v128) {
                    v125->f0x1236c_8 = v128;
                    v129 = v125->f0x12520_64;
                    if (__builtin_expect(!!(v125->f0x123ec_8 == v128), 0)) {
                        v130 = v129 & 0xfffffffffff7ffff;
                    } else {
                        v130 = v129 | 0x80000;
                    }
                    v125->f0x12520_64 = v130;
                }
            }
            if ((v127 & 2) != 0) {
                v131 = v125->f0x12752_16;
                if (v125->f0x1236e_16 != v131) {
                    v125->f0x1236e_16 = v131;
                    v132 = v125->f0x12520_64;
                    if (__builtin_expect(!!(v125->f0x123ee_16 == v131), 0)) {
                        v133 = v132 & 0xffffffffffefffff;
                    } else {
                        v133 = v132 | 0x100000;
                    }
                    v125->f0x12520_64 = v133;
                }
            }
            if ((v127 & 8) != 0) {
                v134 = v125->f0x12758_32;
                if (v125->f0x12368_32 != v134) {
                    v125->f0x12368_32 = v134;
                    v135 = v125->f0x12520_64;
                    if (__builtin_expect(!!(v125->f0x123e8_32 == v134), 0)) {
                        v136 = v135 & 0xfffffffffdffffff;
                    } else {
                        v136 = v135 | 0x2000000;
                    }
                    v125->f0x12520_64 = v136;
                }
            }
            if ((v127 & 4) != 0) {
                v137 = v125->f0x12754_16;
                if (v125->f0x12378_16 != v137) {
                    v125->f0x12378_16 = v137;
                    v125->f0x12522_8 = v125->f0x12522_8 | 0x20;
                }
            }
        }
    }
    v125->f0x12748_64 = 0;
    if (v125->f0x12330_64 != 0) {
        v125->f0x12330_64 = 0;
        v138 = v125->f0x12520_64;
        v125->f0x12520_64 = v125->f0x123b0_64 == 0 ? v138 & 0xfffffff37f46ffff : v138 | 0x480b90000;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v125 = *(ptr_u *)v122;
    }
    v125->f0x1237c_8 = 0;
    sub_144fc6a50(v125, 0, 0, 0);
    sub_144fc69b0(v125, 0, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v139 = (struct s_1429009a0_83 *)v105->f0x8_64;
    if ((uint16_t)(v139->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
        v140 = *(ptr_u *)v122;
        v140->f0x121a4_8 = 1;
        *(uint32_u *)local_2be = 0xffffffff;
        *(uint16_u *)&local_2be[4] = 0xffff;
        sub_144dbce00(v140, 0, v139, local_2be, 259);
    }
    v141 = (struct s_1429003e0_2 *)sub_142902970(v98->f0x8_64);
    v142 = v104->f0x18_64;
    v143 = (struct s_1429009a0_84 *)v104->f0x30_64;
    if (v143 == NULL) {
        v143 = (struct s_1429009a0_84 *)v104->f0x0_64;
    }
    local_2d8 = (uint64_t)v98 + 24;
    sub_1429003e0(v143, v142, v141, 0);
    if ((uint8_t)sub_1428ff1b0() != 0) {
        sub_1428e4ba0(v104);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v144 = (struct s_1429009a0_84 *)v104->f0x30_64;
        if (v144 == NULL) {
            v144 = (struct s_1429009a0_84 *)v104->f0x0_64;
        }
        v145 = (struct s_1429009a0_86 *)v144->f0x8_64;
        if ((uint16_t)(v145->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v146 = *(ptr_u *)v122;
            *(uint16_u *)&local_1b8[4] = v144->f0x1c_16;
            *(uint32_u *)local_1b8 = v144->f0x18_32;
            v146->f0x121a4_8 = 1;
            sub_144dbce00(v146, 0, v145, local_1b8, 259);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v147 = (struct s_1429009a0_84 *)v104->f0x30_64;
        if (__builtin_expect(!!(v147 == NULL), 1)) {
            v147 = (struct s_1429009a0_84 *)v104->f0x0_64;
        }
        v148 = *(uint16_u *)&g_14958897c;
        if (v147 == NULL) {
            v149 = 0;
        } else {
            v149 = *(uint64_u *)(v147->f0x8_64 + 40);
        }
        if (v148 != 0) {
            v150 = *(ptr_u *)v122;
            v151 = (uint32_t)v148 >> 2;
            v152 = (uint64_t)v150 + (v151 << 3) + 64;
            if (*(uint64_u *)v152 != v149) {
                *(uint64_u *)v152 = v149;
                v150->f0x20_64 = v150->f0x20_64 | ((uint64_t)1 << ((uint8_t)v148 & 3));
                sub_144d9dcb0(v150, v148, 0);
                *(uint16_u *)((void *)v150 + (v151 << 1) + 0x6200) = 0;
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v153 = *(ptr_u *)v122;
        v154 = (struct s_1429009a0_89 *)sub_142902970(v98->f0x8_64);
        v155 = *(uint16_u *)&g_14958897e;
        if (v154 == NULL) {
            v156 = 0;
        } else {
            v156 = v154->f0x28_64;
        }
        if (v155 != 0) {
            v157 = (uint32_t)v155 >> 2;
            v158 = (uint64_t)v153 + (v157 << 3) + 64;
            if (*(uint64_u *)v158 != v156) {
                *(uint64_u *)v158 = v156;
                v153->f0x20_64 = v153->f0x20_64 | ((uint64_t)1 << ((uint8_t)v155 & 3));
                sub_144d9dcb0(v153, v155, 0);
                *(uint16_u *)((void *)v153 + (v157 << 1) + 0x6200) = 0;
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v159 = *(ptr_u *)v122;
        v160 = (struct s_1429009a0_91 *)sub_142902970(*(uint64_u *)local_2d8);
        v161 = *(uint16_u *)&g_149588980;
        if (v160 == NULL) {
            v162 = 0;
        } else {
            v162 = v160->f0x28_64;
        }
        if (v161 != 0) {
            v163 = (uint32_t)v161 >> 2;
            v164 = (uint64_t)v159 + (v163 << 3) + 64;
            if (*(uint64_u *)v164 != v162) {
                *(uint64_u *)v164 = v162;
                v159->f0x20_64 = v159->f0x20_64 | ((uint64_t)1 << ((uint8_t)v161 & 3));
                sub_144d9dcb0(v159, v161, 0);
                *(uint16_u *)((void *)v159 + (v163 << 1) + 0x6200) = 0;
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v165 = *(ptr_u *)v122;
        v166 = (struct s_1429009a0_93 *)sub_142902970(v98->f0x28_64);
        v167 = *(uint16_u *)&g_149588982;
        if (v166 == NULL) {
            v168 = 0;
        } else {
            v168 = v166->f0x28_64;
        }
        if (v167 != 0) {
            v169 = (uint32_t)v167 >> 2;
            v170 = (uint64_t)v165 + (v169 << 3) + 64;
            if (*(uint64_u *)v170 != v168) {
                *(uint64_u *)v170 = v168;
                v165->f0x20_64 = v165->f0x20_64 | ((uint64_t)1 << ((uint8_t)v167 & 3));
                sub_144d9dcb0(v165, v167, 0);
                *(uint16_u *)((void *)v165 + (v169 << 1) + 0x6200) = 0;
            }
        }
        *(uint64_u *)&local_1b8[8] = v_fdiv32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v92);
        v171 = v98->f0x10_32;
        *(uint64_u *)local_1b8 = v_fmul32x4(v2, v_shuffle32x4(v171, v171, 0, 0, 0, 0));
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v172 = *(uint16_u *)&g_14958897a;
        if (v172 != 0) {
            v173 = *(ptr_u *)v122;
            v174 = (uint32_t)v172 >> 2;
            sub_144da8e20(v173, v172, sub_144e3d460(v173, v172, local_1b8, 16));
            *(uint16_u *)((void *)v173 + (v174 << 1) + 0x70c0) = 0;
        }
        local_2b0 = v104->f0x18_64;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v175 = *(ptr_u *)v122;
        sub_144fc6a50(v175, 1, &local_2b0, 1);
        sub_144fc69b0(v175, 0, 1, 0);
        v175->f0x1237c_8 = 1;
        v175->f0x12522_8 = v175->f0x12522_8 | 0x40;
        v175->f0x121a4_8 = 1;
        sub_1450a5e80(v175, 0, 0, 0, 255);
        v176 = *(ptr_u *)&g_149588958;
        v177 = *(uint8_t *)&g_14958896f;
        v178 = *(ptr_u *)&g_149588a00;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        sub_14517acd0(v176->f0xc68_64, v176->f0xc70_64, *(uint64_u *)v122, v178, v177, 0);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v179 = *(ptr_u *)v122;
        if (v179->f0x12320_64 != 0) {
            v179->f0x12320_64 = 0;
            v179->f0x12522_8 = v179->f0x12522_8 | 0x80;
        }
        if (v179->f0x12530_32 != 0) {
            *(v256_t *)((void *)v179 + 0x12500) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v179 + 0x124e0) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v179 + 0x124c0) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v179 + 0x124a0) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v179 + 0x12480) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v179 + 0x12460) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v179 + 0x12440) = v256(0, 0, 0, 0);
            *(v256_t *)((void *)v179 + 0x12420) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v179 + 0x12538) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v179 + 0x12558) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v179 + 0x12578) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v179 + 0x12598) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v179 + 0x125b8) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v179 + 0x125d8) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v179 + 0x125f8) = v256(0, 0, 0, 0);
            *(v256_u *)((void *)v179 + 0x12618) = v256(0, 0, 0, 0);
            v179->f0x12523_8 = v179->f0x12523_8 | 0x20;
        }
        v179->f0x12530_32 = 0;
        sub_14517acc0(v179, 3, 0);
        if (__builtin_expect(!!((*(uint32_u *)v179->f0x12198_64 & 0xc000000) == 0), 0)) {
            if ((uint8_t)sub_144e88f60(v179) != 0) {
                v180 = (void *)v179->f0x12198_64;
                while ((*(uint32_u *)v180 & 0xe000000) != 0x2000000) {
                    sub_140037a50(v180, 0, 1);
                }
                sub_140056cb0(v179, __noarg, __noarg);
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v181 = *(ptr_u *)v122;
        v182 = (struct s_1429009a0_80 *)v181->f0x12748_64;
        if (v182 != NULL) {
            v183 = v182->f0xa_8;
            if ((v183 & 0xf) != 0) {
                if ((v183 & 1) != 0) {
                    v184 = v181->f0x12750_8;
                    if (v181->f0x1236c_8 != v184) {
                        v181->f0x1236c_8 = v184;
                        v185 = v181->f0x12520_64;
                        if (__builtin_expect(!!(v181->f0x123ec_8 == v184), 0)) {
                            v186 = v185 & 0xfffffffffff7ffff;
                        } else {
                            v186 = v185 | 0x80000;
                        }
                        v181->f0x12520_64 = v186;
                    }
                }
                if ((v183 & 2) != 0) {
                    v187 = v181->f0x12752_16;
                    if (v181->f0x1236e_16 != v187) {
                        v181->f0x1236e_16 = v187;
                        v188 = v181->f0x12520_64;
                        if (__builtin_expect(!!(v181->f0x123ee_16 == v187), 0)) {
                            v189 = v188 & 0xffffffffffefffff;
                        } else {
                            v189 = v188 | 0x100000;
                        }
                        v181->f0x12520_64 = v189;
                    }
                }
                if ((v183 & 8) != 0) {
                    v190 = v181->f0x12758_32;
                    if (v181->f0x12368_32 != v190) {
                        v181->f0x12368_32 = v190;
                        v191 = v181->f0x12520_64;
                        if (__builtin_expect(!!(v181->f0x123e8_32 == v190), 0)) {
                            v192 = v191 & 0xfffffffffdffffff;
                        } else {
                            v192 = v191 | 0x2000000;
                        }
                        v181->f0x12520_64 = v192;
                    }
                }
                if ((v183 & 4) != 0) {
                    v193 = v181->f0x12754_16;
                    if (v181->f0x12378_16 != v193) {
                        v181->f0x12378_16 = v193;
                        v181->f0x12522_8 = v181->f0x12522_8 | 0x20;
                    }
                }
            }
        }
        v181->f0x12748_64 = 0;
        if (v181->f0x12330_64 != 0) {
            v181->f0x12330_64 = 0;
            v194 = v181->f0x12520_64;
            v181->f0x12520_64 = v181->f0x123b0_64 == 0 ? v194 & 0xfffffff37f46ffff : v194 | 0x480b90000;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v181 = *(ptr_u *)v122;
        }
        v181->f0x1237c_8 = 0;
        sub_144fc6a50(v181, 0, 0, 0);
        sub_144fc69b0(v181, 0, 0, 0);
    }
    *(ptr_u *)&local_2be[6] = (void *)v98 + 40;
    sub_1428e4ba0(v104);
    sub_1411bfff0(&local_2b0, *(uint64_u *)&g_147b97250, *(uint64_u *)&g_147b97260, 0, 0);
    sub_14522e0b0(local_1b8);
    v195 = *(uint64_u *)local_278;
    *(uint32_u *)&local_1b8[4] = 0x3f800000;
    *(uint64_u *)local_1f8 = 0;
    *(uint64_u *)&local_1f8[5] = 0;
    *(uint8_t *)local_1b8 = 1;
    *(uint128_t *)&local_1b8[16] = v_fadd32x4(v_shuffle32x4(v195, v195, 0, 1, 4, 4), u128(0x3f0000003f000000, 0x3f0000003f000000));
    *(uint8_t *)&local_1b8[64] = 1;
    *(uint128_t *)&local_1b8[80] = *(uint128_t *)&local_1b8[16];
    *(uint64_u *)&local_1b8[116] = *(uint64_u *)&g_149588a80;
    *(uint32_u *)&local_1b8[124] = 2;
    v196 = v_shuffle32x4(v_shuffle32x4(v95, 0x3f800000, 0, 4, 2, 3), v95, 0, 1, 4, 4);
    v197 = rcpps(v196);
    v198 = v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v197, v196, u128(0xbf800000bf800000, 0xbf800000bf800000))), v197, v197);
    *(uint128_t *)&local_1b8[96] = v_fadd32x4(v198, v198);
    *(uint8_t *)&local_1b8[2] = 1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1428e4df0(*(uint64_u *)&g_149188c60, *(uint64_u *)v122, v104, &local_2b0, &g_147b977e0);
    if (*(uint32_u *)&g_149588a68 != 0) {
        v199 = 0;
        do {
            v200 = *(ptr_u *)&g_149188c60;
            v201 = (uint8_t)sub_144fd22c0() != 0 ? (uint64_t)&g_149588a38 : (uint64_t)&g_149588a08;
            sub_1411c0020(v200, 2, &local_2b0, 0, 0, local_1b8, v201, local_1f8);
            v202 = v199 + 1;
            v199 = v202;
        } while (v199 < *(uint32_u *)&g_149588a68);
    }
    v203 = v_shuffle32x4(v2, v2, 0, 1, 4, 4);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v204 = (struct s_1429009a0_103 *)local_2c8;
    sub_1428e4ef0(*(uint64_u *)&g_149188c60, *(uint64_u *)local_2e8, &local_2b0, v204, local_1f8, &g_147b977e0);
    sub_1428e4ba0(v204);
    v205 = (struct s_1429009a0_104 *)local_2d0;
    v206 = v204->f0x18_64;
    v207 = v205->f0x8_64;
    local_208 = v203;
    sub_1428ffcf0(v206, (void *)v205 + 72, v207, &local_208);
    v208 = v205->f0x8_64;
    v209 = v204->f0x18_64;
    local_218 = v203;
    sub_1428ffcb0(v209, local_2d8, v208, &local_218);
    v210 = v205->f0x8_64;
    v211 = v204->f0x18_64;
    local_228 = v203;
    sub_1428ffcb0(v211, *(uint64_u *)&local_2be[6], v210, &local_228);
    v212 = v204->f0x18_64;
    local_238 = v203;
    sub_1428ffcf0(v212, (void *)v205 + 56, 0, &local_238);
    if (*(uint8_t *)local_2dc == 0) {
        sub_1428e4ba0(v204);
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v213 = *(ptr_u *)local_2e8;
    if (v213->f0x12368_32 != local_2ec) {
        v214 = local_2ec;
        v213->f0x12368_32 = v214;
        v213->f0x12520_64 = ((uint32_t)(v213->f0x123e8_32 != v214) << 25) | (v213->f0x12520_64 & 0xfffffffffdffffff);
    }
    sub_1428e4ba0(v204);
    return;
}

uint64_t sub_142902970(uint64_t a1)
{
    return sub_1428ffbe0(a1);
}

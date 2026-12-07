#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1452007c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_140176410.h"
#include "americas/src/sub_story/game/renderer/renderer_140348410.h"
#include "americas/src/sub_story/game/renderer/renderer_140348480.h"
#include "americas/src/sub_story/game/renderer/renderer_1403484f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403485d0.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14108ad20.h"
#include "americas/src/sub_story/game/scene/scene_141324f70.h"
#include "americas/src/sub_story/game/renderer/renderer_14334f100.h"
#include "americas/src/sub_story/game/audio/audio_14339a650.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98ba0.h"

void sub_1452007c0(struct s_145200830_0 *a1, struct s_1452007c0_1 *a2, struct s_1452007c0_2 *a3)
{
    struct s_1452007c0_32 *v1;
    struct s_145200830_2 *v2;

    if ((uint8_t)(a2->f0xfa_8 - 9) >= 3) {
        v1 = (struct s_1452007c0_32 *)sub_145200810(a3->f0x28_32);
        if (v1 != NULL) {
            v2 = (struct s_145200830_2 *)sub_145200820(v1->f0x20_32);
            if (v2 != NULL) {
                sub_145200830(a1, a2, v2); return;
            }
        }
    }
    return;
}

uint64_t sub_145200810(uint32_t a1)
{
    return sub_140348410(a1);
}

uint64_t sub_145200820(uint32_t a1)
{
    return sub_140348480(a1);
}

void sub_145200830(struct s_145200830_0 *a1, struct s_145200830_1 *a2, struct s_145200830_2 *a3)
{
    float v1, v7, v10, v21, v27, v29, v32, v34;
    struct s_145200830_32 *v2;
    struct s_1403484f0_0 *v3;
    struct s_145200830_33 *v4;
    void *v5, *v12, *v13, *v16, *v18, *v19, *v20, *v26, *v31;
    uint128_t v6, v28, v30, v35, v36, v37;
    uint64_t v8, v9, v11, v14, v15, v23, v24, v25, v38;
    uint32_t v17, v22, v39;
    v256_t v33;
    uint8_t local_178[36];
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint8_t local_f8[64];

    if (__builtin_expect(!!(a1->f0x200_f32 > a3->f0xc_f32), 1)) {
        return;
    }
    v1 = *(float_u *)&g_14abbef4c;
    v2 = (struct s_145200830_32 *)sub_145200c40(a2->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1403484f0_0 *)v2->f0x70_64;
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_145200830_33 *)sub_1403484f0(v3);
    if ((a1->f0x250_8 & 4) == 0) {
        if (__builtin_expect(!!((uint8_t)sub_1403485d0(a1, v4->f0x8_16) == 0), 1)) {
            return;
        }
    }
    v5 = (void *)a2 + 112;
    v6 = *(uint128_t *)v5;
    local_128 = v6;
    sub_144dc3790(&local_128, local_178);
    v7 = *(float_u *)&local_178[8];
    local_138 = v6;
    sub_144dc3790(&local_138, local_178);
    if (a1->f0x1d4_32 == 0) {
        a1->f0x200_f32 = v1 + a1->f0x200_f32;
        return;
    }
    v8 = 0;
    v9 = 0;
    v10 = *(float_u *)&local_178[8];
    v11 = 0;
    do {
        v12 = (void *)a1->f0x1d8_64;
        if (__builtin_expect(!!((a1->f0x250_8 & 4) != 0), 0)) {
            v13 = v12 + (v9 << 2);
            v14 = *(uint32_u *)(v13 + 164);
            v15 = *(uint32_u *)(v13 + 168);
        } else {
            sub_145200c70(v12 + v8, a2, v4->f0x0_64 + v9);
            v16 = v12 + (v9 << 2);
            v17 = *(uint32_u *)(v16 + 168);
            *(uint32_u *)(v16 + 164) = v17;
            v14 = v17;
            v15 = v17;
        }
        if ((uint8_t)sub_145200c60(v14, v15) != 0) {
            v18 = v12 + (v9 << 2);
            *(uint8_t *)(v18 + 173) = 1;
            *(uint32_u *)(v18 + 176) = 0;
            a1->f0x200_32 = 0;
        } else {
            v19 = v12 + (v9 << 2);
            if ((uint8_t)sub_145200c30((__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)(v19 + 36), *(uint8_t *)(v19 + 37)) != 0) {
                *(uint8_t *)(v19 + 173) = 0;
            }
        }
        v20 = v12 + (v9 << 2);
        if (a3->f0x8_f32 > *(float_u *)(v20 + 176)) {
            v21 = *(float_u *)(v20 + 8);
            v7 = f32_min_x86(v21, v7);
            v10 = f32_max_x86(v21, v10);
        }
        v22 = a1->f0x1d4_32;
        v11 = v11 + 1;
        v8 = v8 + 192;
        v9 = v9 + 48;
    } while (v11 < v22);
    if (__builtin_expect(!!(v22 == 0), 1)) {
        a1->f0x200_f32 = v1 + a1->f0x200_f32;
        return;
    }
    v23 = 0;
    v24 = 0;
    do {
        v25 = a1->f0x1d8_64 + v23;
        v26 = (void *)(v25 + 173);
        if (*(uint8_t *)v26 != 1) goto continue_b19;
        v27 = *(float_u *)&g_1492e1a98;
        v28 = (uint128_t)*(uint32_u *)(v25 + 24) ^ u128(0x8000000080000000, 0x8000000080000000);
        v29 = (*(float_u *)(v25 + 8) - v7) * (1.0f / (v10 - v7));
        v30 = sub_144e8f130(v28, v27, 1.0f);
        v31 = (void *)(v25 + 176);
        v32 = f32_fma(f32_fma(1.0f - (v29 + as_f32((uint32_t)v30)), *(float_u *)&g_1492e1a9c, v29), v1 * *(float_u *)&g_1492e1aa0, *(float_u *)v31);
        *(float_u *)v31 = v32;
        v33 = *(v256_u *)((void *)a2 + 64);
        v34 = a3->f0x8_f32;
        v35 = *(uint128_t *)(v25 + 16);
        *(v256_u *)&local_f8[16] = *(v256_u *)((void *)a2 + 80);
        *(v256_u *)local_f8 = v33;
        v36 = *(uint128_t *)v5;
        v37 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v36, v36, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&local_f8[48] = v_fmuladd32x4(v_shuffle64x2(v37, v37, 1, 3), 0x4200000042000000, v36);
        local_148 = v35;
        v38 = sub_143354d80(local_f8, &local_148);
        local_108 = *(uint128_t *)v25;
        v39 = a3->f0x24_32;
        if (__builtin_expect(!!((uint8_t)sub_141325980(a3->f0x0_32, (uint32_t)v38, a2, &local_108, v39) == 0), 1)) {
            if (as_f32((uint32_t)v28) > v27 && !(v32 > v34)) {
                *(ptr_u *)local_178 = a2;
                *(ptr_u *)&local_178[8] = a3;
                *(uint64_u *)&local_178[16] = v25;
                *(uint32_u *)&local_178[24] = v24;
                *(float_u *)&local_178[28] = v7;
                *(float_u *)&local_178[32] = v10;
                sub_14339b2c0(local_178);
            }
            local_118 = *(uint128_t *)v25;
            sub_14108d630(a3->f0x0_32, (uint32_t)v38, a2, &local_118, 0);
        }
        if (v32 > v34) {
            *(uint8_t *)v26 = 0;
        }
    continue_b19:
        v24 = v24 + 1;
        v23 = v23 + 192;
    } while (v24 < a1->f0x1d4_32);
    a1->f0x200_f32 = v1 + a1->f0x200_f32;
    return;
}

int8_t sub_145200c30(uint8_t a1, uint8_t a2)
{
    return ~a1 & a2 & 1;
}

void *sub_145200c40(uint32_t a1)
{
    uint64_t v1;

    v1 = sub_144e98ba0(a1);
    return (void *)(v1 != 0 ? v1 + 48 : v1);
}

int8_t sub_145200c60(uint32_t a1, uint32_t a2)
{
    return (a1 - 1 < 2) & (a2 == 0);
}

void sub_145200c70(void *a1, void *a2, struct s_145200c70_2 *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37;
    void *v9;
    float v22, v23;

    v1 = *(uint128_t *)a3;
    v2 = *(uint128_t *)&a3->f0x10_32;
    v3 = a3->f0x0_32;
    v4 = a3->f0x4_32;
    *(uint128_t *)a1 = v1;
    v5 = a3->f0x8_32;
    v6 = a3->f0x10_32;
    v7 = a3->f0x14_32;
    v8 = a3->f0x18_32;
    v9 = a1 + 16;
    *(uint128_t *)v9 = *(uint128_t *)&a3->f0x10_32;
    v10 = *(uint128_t *)(a2 + 112);
    v11 = *(uint128_t *)(a2 + 64);
    v12 = *(uint128_t *)(a2 + 80);
    v13 = *(uint128_t *)(a2 + 96);
    v14 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v10, v10, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v15 = v_fmuladd32x4(v13, v_shuffle32x4(v8, v8, 0, 0, 0, 0), v_fmuladd32x4(v12, v_shuffle32x4(v7, v7, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), v11)));
    v16 = v_fmuladd32x4(v13, v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_fmuladd32x4(v12, v_shuffle32x4(v4, v4, 0, 0, 0, 0), v_fmuladd32x4(v11, v_shuffle32x4(v3, v3, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v14, v14, 1, 3), 0x4200000042000000, v10))));
    *(uint128_t *)a1 = v16;
    *(uint128_t *)v9 = v15;
    v17 = v_shuffle32x4(v_fmul32x4(v15, v11), 0, 0, 1, 2, 7);
    v18 = v_shuffle32x4(v_fmul32x4(v15, v13), 0, 0, 1, 2, 7);
    v19 = v_fadd32x4(v_shuffle32x4(v17, v18, 0, 2, 4, 6), v_shuffle32x4(v17, v18, 1, 3, 5, 7));
    v20 = v_fadd32x4(v_shuffle32x4(v19, 0, 0, 2, 4, 6), v_shuffle32x4(v19, 0, 1, 3, 5, 7));
    v21 = v_fmax_x86_32x4(v20 ^ u128(0x8000000080000000, 0x8000000080000000), v20);
    v22 = as_f32((uint32_t)v_shuffle32x4(v21, v21, 1, 1, 3, 3));
    if (__builtin_expect(!!(!(v22 > as_f32((uint32_t)v21)) && (v23 = as_f32((uint32_t)v21) - v22, !(0.001f > f32_max_x86(as_f32(as_u32(v23) ^ 0x80000000), v23)))), 1)) {
        v11 = v13;
    }
    v24 = v_shuffle32x4(v15, v15, 1, 2, 4, 7);
    v25 = v_shuffle32x4(v15, v15, 2, 0, 5, 7);
    v26 = (uint128_t)as_u32(as_f32((uint32_t)v_shuffle32x4(v1, v1, 3, 3, 7, 7)) * 0.5f);
    v27 = (uint128_t)as_u32(as_f32((uint32_t)v_shuffle32x4(v2, v2, 3, 3, 7, 7)) * 0.5f);
    v28 = v_fmuladd32x4(v_fneg32x4(v25), v_shuffle32x4(v11, v11, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v11, v11, 2, 0, 5, 7), v24));
    v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    v32 = rsqrtps(v31);
    v33 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v31), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v32, v32), v31), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32), v28), v13);
    v34 = v_fmul32x4(v33, v_shuffle32x4(v27, v27, 0, 0, 0, 0));
    v35 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v24), v_shuffle32x4(v33, v33, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v33, v33, 1, 2, 4, 7), v25)), v_shuffle32x4(v26, v26, 0, 0, 0, 0));
    v36 = v_fadd32x4(v35, v16);
    v37 = v_fsub32x4(v16, v35);
    *(uint128_t *)(a1 + 48) = v_fadd32x4(v36, v34);
    *(uint128_t *)(a1 + 64) = v_fsub32x4(v36, v34);
    *(uint128_t *)(a1 + 80) = v_fsub32x4(v37, v34);
    *(uint128_t *)(a1 + 96) = v_fadd32x4(v37, v34);
    return;
}

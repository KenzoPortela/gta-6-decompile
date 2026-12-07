#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1414329a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e3c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140162420.h"
#include "americas/src/sub_story/game/peds/peds_140bb45f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1414330a0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"

void sub_1414329a0(struct s_1414329a0_0 *a1, void *a2, uint128_t a3)
{
    uint64_t v1, v8;
    void *v2, *v4, *v9, *v26, *v34;
    struct s_1414329a0_32 *v3;
    uint128_t v5, v6, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v27, v28, v29, v30, v31, v32, v33, v35;
    struct s_141432d60_1 *v7;
    uint32_t local_e0;
    uint32_t local_dc;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    v2 = (void *)(v1 + 156);
    sub_144e40a00(sub_1450bb780(*(uint32_u *)v2), &local_d8);
    if (*(uint8_t *)(v1 + 48) == 2) {
        v3 = (struct s_1414329a0_32 *)sub_144e2a320(*(uint32_u *)v2);
        if (__builtin_expect(!!(v3 != NULL && (v3->f0x15_8 & 2) != 0), 0)) {
            v4 = (void *)a1 + 192;
            *(uint128_t *)v4 = *(uint128_t *)(v1 + 80);
            v5 = v_shuffle32x4(v_fmul32x4(local_d8, *(uint128_u *)v4), 0, 0, 1, 2, 7);
            v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            a1->f0xd0_32 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        }
    }
    if (a1->f0x44_32 != 0) {
        v7 = (void *)a1 + 72;
        v8 = 0;
        do {
            sub_141432d60(a1, v7, a3);
            v8 = v8 + 1;
            v7 = (void *)v7 + 28;
        } while (v8 < a1->f0x44_32);
    }
    v9 = (void *)(v1 + 80);
    *(uint128_t *)((void *)a1 + 192) = *(uint128_t *)v9;
    v10 = v_shuffle32x4(v_fmul32x4(local_d8, *(uint128_u *)v9), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    a1->f0xd0_32 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    sub_141432ca0(a1, &local_98, (void *)a1 + 72, a2);
    sub_141432ca0(a1, &local_a8, (void *)a1 + 100, a2);
    sub_141432ca0(a1, &local_b8, (void *)a1 + 128, a2);
    sub_141432ca0(a1, &local_c8, (void *)a1 + 156, a2);
    v13 = local_98;
    v12 = local_a8;
    v14 = local_b8;
    v15 = local_c8;
    v16 = v_fadd32x4(v13, v12);
    v17 = v_fadd32x4(v15, v14);
    v18 = v_fsub32x4(v16, v17);
    v19 = v_fsub32x4(v_fadd32x4(v13, v14), v_fadd32x4(v12, v15));
    v20 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
    v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
    v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
    v23 = rsqrtps(v22);
    v24 = v_fcmp_olt32x4(0, v22) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23), v18);
    v25 = v_shuffle32x4(v24, v24, 2, 0, 5, 7);
    v26 = a2 + 16;
    *(uint128_t *)v26 = v24;
    v27 = v_shuffle32x4(v24, v24, 1, 2, 4, 7);
    v28 = v_fmuladd32x4(v_fneg32x4(v27), v_shuffle32x4(v19, v19, 2, 0, 5, 7), v_fmul32x4(v25, v_shuffle32x4(v19, v19, 1, 2, 4, 7)));
    v29 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
    v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    v32 = rsqrtps(v31);
    v33 = v_fcmp_olt32x4(0, v31) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v32, v32), v31), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32), v28);
    *(uint128_t *)(a2 + 32) = v33;
    *(uint128_t *)a2 = v_fmuladd32x4(v_fneg32x4(v25), v_shuffle32x4(v33, v33, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v33, v33, 2, 0, 5, 7), v27));
    v34 = a2 + 48;
    *(uint128_t *)v34 = v_fmul32x4(u128(0x3e8000003e800000, 0x3e8000003e800000), v_fadd32x4(v17, v16));
    sub_1414330a0(a1, &local_dc, &local_e0);
    v35 = (uint128_t)as_u32((as_f32(local_dc) - as_f32(local_e0)) * 0.5f);
    *(uint128_t *)v34 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0)), *(uint128_t *)v26, *(uint128_u *)v34);
    return;
}

void sub_141432ca0(struct s_141432ca0_0 *a1, void *a2, struct s_141432ca0_2 *a3, void *a4)
{
    uint128_t v1, v2, v3, v4, v5;
    uint32_t local_50;
    uint32_t local_4c;

    sub_1414330a0(a1, &local_4c, &local_50);
    v1 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(a3->f0xc_f32 < 0.0f), (uint128_t)local_50 ^ u128(0x8000000080000000, 0x8000000080000000), (uint128_t)local_4c);
    v2 = sub_141432fd0(a1->f0x8_64);
    v3 = (uint128_t)as_u32(as_f32((uint32_t)v2) * 0.5f * a3->f0x10_f32);
    v4 = (uint32_t)v1;
    v5 = a3->f0x0_32;
    *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)(a4 + 32), v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)(a4 + 16), v_fmuladd32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), *(uint128_t *)a4, *(uint128_u *)(a4 + 48))));
    return;
}

void sub_141432d60(struct s_141432d60_0 *a1, struct s_141432d60_1 *a2, float a3)
{
    void *v1;
    uint128_t v2, v4, v5, v6, v9, v10, v12, v13, v18, v19, v26;
    float v3, v7, v8, v11, v14, v15, v16, v17, v23, v24, v27, v28;
    uint32_t v20, v21, v22;
    uint32_t v25;
    uint8_t local_90[4];
    uint8_t local_8c[4];
    uint128_t local_88;
    uint8_t local_78[12];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    sub_1414330a0(a1, local_8c, local_90);
    v2 = sub_141432fd0(a1->f0x8_64);
    v3 = a2->f0x10_f32;
    VCALL(v1, 65)(v1, local_78);
    v4 = *(uint128_t *)(v1 + 112);
    v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v6 = v_fmuladd32x4(v_shuffle64x2(v5, v5, 1, 3), 0x4200000042000000, v4);
    v7 = *(float_u *)&local_78[8] - as_f32((uint32_t)v_shuffle64x2(v6, v6, 1, 2));
    v8 = f32_max_x86(as_f32(as_u32(v7) ^ 0x80000000), v7);
    if (__builtin_expect(!!(1e-6f > v8), 0)) {
        a2->f0x0_64 = 0;
        a2->f0x8_32 = 0;
    } else {
        sub_144e40a00(sub_144db7a10(*(uint32_u *)(v1 + 156)), &local_88);
        v9 = a1->f0xd0_32;
        v10 = v_fmul32x4(v_fmul32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), *(uint128_u *)((void *)a1 + 192)), *(uint128_u *)(v1 + 64));
        if (a2->f0x14_8 != 1) {
            v11 = 0.0f;
        } else {
            v12 = v_shuffle32x4(v_fmul32x4(local_88, *(uint128_u *)(v1 + 80)), 0, 0, 1, 2, 7);
            v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            v14 = f32_fma(a3, as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7))), a2->f0x18_f32);
            a2->f0x18_f32 = v14;
            if (v14 > 24.0f) {
                v15 = -24.0f;
                a2->f0x18_f32 = v14 + v15;
                v11 = 0.005f / a3;
            } else if (0.0f > v14) {
                v16 = 24.0f;
                a2->f0x18_f32 = v14 + v16;
                v11 = 0.005f / a3;
            } else {
                v11 = 0.0f;
            }
        }
        if (a1->f0x10_32 != 0) {
            v17 = 0.0f;
        } else {
            v18 = v_shuffle32x4(v10, 0, 0, 1, 2, 7);
            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            v17 = v3 * (as_f32((uint32_t)v2) * -0.5f) * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7))) / v8 + v11;
        }
        a2->f0x8_f32 = v17;
        v20 = f32_to_i32_trunc(f32_fma(a3, 15.0f, 0.5f));
        v21 = v20 < 8 ? v20 : 8;
        v22 = v21 > 1 ? v21 : 1;
        v24 = v17 + a2->f0x4_f32;
        v23 = a3 / (float)v22;
        v25 = v22;
        v26 = a2->f0x0_32;
        do {
            v27 = f32_fma(v23, f32_fma(as_f32((uint32_t)v26), -100.00001f, v24 * -7.0f), v24);
            v28 = f32_fma(v27, v23, as_f32((uint32_t)v26));
            v26 = v_select32x4(insert128(v26, (uint32_t)-(int32_t)(v28 < -0.03f), 0, 32), u128(0xbcf5c28fbcf5c28f, 0xbcf5c28fbcf5c28f), insert128(0x3cf5c28f, as_u32(f32_min_x86(0.03f, v28)), 0, 32));
            v24 = v27;
            v25 = v25 - 1;
        } while (v25 != 0);
        a2->f0x0_32 = v26;
        a2->f0x4_f32 = v27;
    }
    return;
}

float sub_141432fd0(uint64_t a1)
{
    void *v1;
    struct s_141432fd0_32 *v2;
    int16_t v3;
    uint128_t v4;
    float v5;
    uint8_t local_48[52];

    v1 = (void *)(a1 & 0xfffffffffffffff0);
    v2 = *(ptr_u *)(v1 + 32);
    if (*(uint8_t *)(v1 + 48) == 2) {
        v3 = *(uint16_u *)(*(uint64_u *)v2->f0xf8_64 + 60);
        if (v3 >= 0) {
            VCALL(v1, 26)(v1, (uint32_t)v3, local_48);
            v4 = *(uint32_u *)&local_48[48];
            v5 = f32_max_x86(as_f32((uint32_t)(v4 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v4));
            return v5 + v5;
        }
    }
    v4 = *(uint128_t *)((void *)v2 + 64);
    v5 = f32_max_x86(as_f32((uint32_t)(v4 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v4));
    return v5 + v5;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1414ea320.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/scene/scene_140762df0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/audio/audio_140a11e10.h"
#include "americas/src/sub_story/game/task/ai_140eccb60.h"
#include "americas/src/sub_story/game/streaming/streaming_140fc2fc0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/camera/camera_1452a2430.h"
#include "americas/src/sub_story/game/peds/peds_1452a2530.h"
#include "americas/src/sub_story/game/peds/peds_1452a2590.h"
#include "americas/src/sub_story/game/camera/camera_1452a2630.h"
#include "americas/src/sub_story/game/task/ai_1453110b0.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/renderer/renderer_145338810.h"
#include "americas/src/sub_story/game/peds/peds_14541a710.h"

void sub_1414ea320(struct class_1463fc300 *a1)
{
    uint32_t v1;

    v1 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    if (v1 - 15 < 2) {
        if (a1->f0x638_32 == 0x4214bf1d) {
            sub_14541a710(*(uint32_u *)(a1->f0x10_64 + 156), (void *)a1 + 2368, 0); return;
        }
    } else if (v1 != 14) {
        sub_14541a710(*(uint32_u *)(a1->f0x10_64 + 156), (void *)a1 + 2368, 0); return;
    }
    sub_1414ea370(a1); return;
}

void sub_1414ea370(struct class_1463fc300 *a1)
{
    struct s_1414ea370_32 *v1;
    uint64_t v2, v10, v11;
    uint128_t v3, v4, v5, v6, v7, v8, v9;
    uint128_t local_508;
    uint128_t local_4f8;
    uint128_t local_4e8;
    uint8_t local_4d8[64];
    uint8_t local_498[74];
    uint8_t local_448[148];
    uint8_t local_2c0[24];
    uint8_t local_2a8[16];
    uint8_t local_120[216];

    v1 = (struct s_1414ea370_32 *)a1->f0x10_64;
    sub_145071840(local_4d8);
    v2 = sub_144e23bb0(v1->f0x9c_32);
    if (__builtin_expect(!!(v2 != 0), 0)) {
        *(uint128_t *)local_2a8 = 0;
        if ((uint8_t)sub_1414ea620(v2 + 112, local_2a8) != 0) {
            v3 = *(uint128_t *)((void *)v1 + 112);
            local_4f8 = v3;
            sub_144dc3790(&local_4f8, local_448);
            *(uint32_u *)&local_2a8[8] = *(uint32_u *)&local_448[8];
            local_508 = v3;
            sub_144dc3790(&local_508, local_448);
            v4 = *(uint128_t *)local_448;
            v5 = v_fsub32x4(*(uint128_t *)local_2a8, v4);
            v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
            v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
            v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            v9 = rsqrtps(v8);
            local_4e8 = v_fadd32x4(v_fcmp_olt32x4(0, v8) & v_fmul32x4(v_fmul32x4(v5, u128(0x4120000041200000, 0x4120000041200000)), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9)), v4);
            sub_145338810(local_4d8, &local_4e8);
        }
    }
    v10 = (uint64_t)a1 + 512;
    if (__builtin_expect(!!((uint8_t)sub_145311e80(v10) == 0), 0)) {
        v11 = (uint64_t)a1 + 592;
        v10 = (uint8_t)sub_145311e80(v11) != 0 ? v11 : (uint64_t)local_4d8;
    }
    if ((uint8_t)sub_145311e80(v10) != 0) {
        if ((uint64_t)v1 != sub_144f200a0(*(uint32_u *)(v10 + 40))) {
            sub_1452a2590(local_448);
            *(uint32_u *)&local_448[144] = 0x3ce4663;
            sub_140fc3930(local_448, v10);
            sub_1452a2630(local_498);
            *(uint64_u *)&local_498[36] = 0x100000001;
            *(uint32_u *)&local_498[48] = 1;
            *(uint64_u *)local_498 = 0x400000004;
            *(uint64_u *)&local_498[8] = 0x400000004;
            *(uint32_u *)&local_498[64] = 2048;
            *(uint16_u *)&local_498[72] = 1200;
            sub_1414ea5e0(local_448, local_498);
            sub_140908a10(local_2a8, 0, 104, 0xffffffff, local_448, 1, 1);
            sub_1452a2530(a1->f0x10_64, (void *)a1 + 2368, local_2a8, 1);
            sub_1452a2430(local_120);
            sub_1452a2430(local_2c0);
        }
    }
    return;
}

void sub_1414ea5e0(struct s_1414ea5e0_0 *a1, void *a2)
{
    v256_t v1, v2;

    v1 = *(v256_u *)a2;
    v2 = *(v256_u *)(a2 + 32);
    *(v256_u *)((void *)a1 + 196) = *(v256_u *)(a2 + 44);
    *(v256_u *)((void *)a1 + 184) = v2;
    *(v256_u *)((void *)a1 + 152) = v1;
    a1->f0x194_8 = a1->f0x194_8 | 4;
    return;
}

int8_t sub_1414ea620(struct s_1414ea620_0 *a1, void *a2)
{
    uint32_t v1;
    uint8_t local_58[24];
    uint128_t local_38;
    uint8_t local_28[24];

    v1 = a1->f0xa4_32;
    if (__builtin_expect(!!(v1 == 4), 0)) {
        *(uint128_t *)local_58 = 0;
        *(uint64_u *)&local_58[16] = 0;
        if ((uint8_t)sub_140ecdbe0(a1, local_58) == 0) {
            return 0;
        }
        local_38 = *(uint128_t *)(a1->f0xe0_64 + 112);
        sub_144dc3790(&local_38, local_28);
        sub_1414ea6b0(local_58, local_28, 2.5f, a2);
    } else {
        if (__builtin_expect(!!(v1 != 6), 1)) {
            return 0;
        }
        *(uint128_t *)a2 = *(uint128_t *)((void *)a1 + 176);
    }
    return 1;
}

int32_t sub_1414ea6b0(struct s_1414ea6b0_0 *a1, void *a2, uint128_t a3, void *a4)
{
    struct s_1453110b0_0 *v1;
    uint128_t v2, v9, v11, v12, v13, v14, v15, v16, v17;
    uint64_t v3, v7, v8, v10;
    void *v4;
    struct s_1414ea6b0_32 *v5;
    int32_t v6;
    float v18;
    uint8_t local_6c[4];
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint8_t local_38[16];

    v1 = (struct s_1453110b0_0 *)a1->f0x0_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (uint32_t)a3;
        local_48 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
        local_58 = *(uint128_t *)a2;
        v3 = sub_1453110b0(v1, &local_58, &local_48, a4, local_38, local_6c, 0, 0xffffffff, 0, 0, 0, 0, 0, 0);
    } else {
        v4 = (void *)a1->f0x8_64;
        if (__builtin_expect(!!(v4 != NULL), 1)) {
            local_68 = *(uint128_t *)a2;
            v3 = sub_1414ea850(v4, &local_68, a3, a4);
            return v3;
        }
        v5 = (struct s_1414ea6b0_32 *)a1->f0x10_64;
        if (v5 == NULL) {
            return 0;
        }
        if (!(as_f32((uint32_t)a3) >= 0.0f)) {
            return 0;
        }
        v6 = v5->f0x620_32;
        v7 = ((uint64_t)(uint32_t)(~(v6 >> 31) & v6) << 4) + 16;
        v8 = 0;
        v9 = *(uint128_t *)a2;
        do {
            v10 = v8 + 16;
            if (v7 == v10) break;
            v11 = *(uint128_t *)((void *)v5 + v8 + 32);
            v12 = v_fsub32x4(v11, v9);
            v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
            v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            if (as_f32((uint32_t)v15) > as_f32((uint32_t)a3) * as_f32((uint32_t)a3)) {
                v16 = rsqrtps(v15);
                v17 = (uint32_t)a3;
                *(uint128_t *)a4 = v_fmuladd32x4(v_fcmp_olt32x4(0, v15) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v12), v_shuffle32x4(v17, v17, 0, 0, 0, 0), v9);
                return (v7 & 0xffffffffffffff00) | 1;
            }
            v18 = as_f32((uint32_t)a3) - f32_sqrt(as_f32((uint32_t)v15));
            v8 = v10;
            a3 = insert128(a3, as_u32(v18), 0, 32);
            v9 = v11;
        } while (v18 >= 0.0f);
        v3 = 0;
    }
    return v3;
}

int32_t sub_1414ea850(void *a1, void *a2, uint128_t a3, void *a4)
{
    uint8_t v1;
    uint128_t v2, v4, v5, v6, v7, v8, v9, v10;
    uint64_t v3;

    if (!(as_f32((uint32_t)a3) >= 0.0f)) {
        return 0;
    }
    v1 = *(uint8_t *)(a1 + 2405);
    if (v1 == 0) {
        return 0;
    }
    v2 = *(uint128_t *)a2;
    v3 = 1;
    for (;;) {
        v4 = *(uint128_t *)a1;
        v5 = v_fsub32x4(v4, v2);
        v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        if (as_f32((uint32_t)v8) > as_f32((uint32_t)a3) * as_f32((uint32_t)a3)) break;
        a3 = v_select32x4(insert128(0x358637bd, (uint32_t)-(int32_t)(1e-6f < as_f32((uint32_t)v8)), 0, 32), insert128(a3, as_u32(as_f32((uint32_t)a3) - f32_sqrt(as_f32((uint32_t)v8))), 0, 32), a3);
        if (!(as_f32((uint32_t)a3) >= 0.0f)) {
            return 0;
        }
        if (v3 >= v1) {
            return 0;
        }
        a1 = a1 + 16;
        v2 = v4;
        v3 = v3 + 1;
    }
    v9 = rsqrtps(v8);
    v10 = (uint32_t)a3;
    *(uint128_t *)a4 = v_fmuladd32x4(v_fcmp_olt32x4(0, v8) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9), v5), v_shuffle32x4(v10, v10, 0, 0, 0, 0), v2);
    return 1;
}

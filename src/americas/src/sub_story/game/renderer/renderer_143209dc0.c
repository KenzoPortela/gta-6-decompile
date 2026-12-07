#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143209dc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140676520.h"
#include "americas/src/sub_story/game/task/ai_140b74120.h"
#include "americas/src/sub_story/game/peds/peds_1417137f0.h"
#include "americas/src/sub_story/game/peds/peds_143209d70.h"
#include "americas/src/sub_story/game/task/ai_143c5a1e0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/renderer/renderer_144f46d60.h"
#include "americas/src/sub_story/game/peds/peds_144f7ac60.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb81a0.h"
#include "americas/src/sub_story/game/stats/stats_1450a1260.h"

int32_t sub_143209dc0(struct s_143209dc0_0 *a1)
{
    uint32_t v1;
    struct s_143209dc0_32 *v2;
    struct s_143209dc0_33 *v3;
    float v4, v6, v8, v9, v23;
    bool v5;
    struct s_143209dc0_34 *v7;
    uint64_t v10, v12, v24;
    uint8_t v11;
    uint128_t v13, v15, v16, v17, v18, v19, v20, v21, v22;
    struct s_144e40a00_0 *v14;
    struct s_143209dc0_35 *v25;
    struct s_143209dc0_36 *v26;
    uint8_t local_b8[16];
    uint128_t local_a8;

    v1 = a1->f0x9c_32;
    v2 = (struct s_143209dc0_32 *)sub_144d9f7c0(v1);
    v3 = (struct s_143209dc0_33 *)sub_144e63d10(v1);
    if (((v3 == NULL) | (v2 == NULL)) != 0) {
        return 0;
    }
    if ((uint8_t)sub_143c5a310(v1) != 0) {
        return 0;
    }
    v4 = v3->f0x5f4_f32;
    v5 = f32_unordered(v4, 100000000.0f);
    if (f32_lessgreater(v4, 100000000.0f) || v5) {
        v6 = v4;
    } else {
        v7 = (struct s_143209dc0_34 *)sub_144dd1230(v1);
        if (v7 == NULL || v7->f0x14_32 == 0) {
            v6 = 100000000.0f;
        } else {
            v8 = v7->f0x18_f32;
            v6 = as_f32((uint32_t)v_select32x4(insert128(0xccbebc20, (uint32_t)-(int32_t)(-100000000.0f < v8), 0, 32), (uint128_t)as_u32(v8), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20)));
        }
    }
    sub_140b74120(local_b8, a1, v2);
    v9 = v6 - *(float_u *)&local_b8[8];
    if (!(4.0f > v9)) {
        v10 = (uint64_t)local_b8;
    } else {
        v10 = ((uint64_t)local_b8 & 0xffffffffffffff00) | 1;
        if ((uint8_t)sub_144eadac0(a1, (__clobbered_rdx & 0xffffffffffffff00) | 1) != 0) {
            return v10;
        }
    }
    v11 = v2->f0x1d14_8;
    v12 = (v10 & 0xffffffffffffff00) | v11;
    ((void (*)(FD_ANYARGS))sub_143209d70)(a1->f0x9c_32,   &v13);
    if (1.0f >= as_f32((uint32_t)v13) && v11 != 0) {
        return 0;
    }
    if ((uint8_t)sub_1417137f0(a1->f0x9c_32) != 0) {
        return 0;
    }
    if ((uint8_t)sub_1450a1410(v2) == 0) {
        sub_144fb81a0(sub_144ecfea0(v2), local_b8, 1);
        v9 = f32_fma(f32_max_x86(as_f32((uint32_t)((uint128_t)*(uint32_u *)&local_b8[8] ^ u128(0x8000000080000000, 0x8000000080000000))), 0.0f), -0.7f, v9);
        v12 = (uint64_t)local_b8;
    }
    v14 = (struct s_144e40a00_0 *)sub_144e63d10(a1->f0x9c_32);
    if (v14 != NULL) {
        sub_144e40a00(v14, local_b8);
        v15 = *(uint128_t *)local_b8;
        v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v19 = rsqrtps(v18);
        v20 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v18, v_fmul32x4(v19, v19)), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19);
        v21 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v18)), 0, 32) & insert128(v20, as_u32(as_f32((uint32_t)v20) * as_f32((uint32_t)v18)), 0, 32);
        sub_144f7ac60(&local_a8);
        v22 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v18), v_fmul32x4(v20, v15), local_a8);
        if (f32_lessgreater(as_f32((uint32_t)v21), 0.0f) || f32_unordered(as_f32((uint32_t)v21), 0.0f)) {
            v23 = as_f32((uint32_t)(~insert128(v21, (uint32_t)-(int32_t)(as_f32((uint32_t)v21) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v21))), 0, 32)));
        } else {
            v23 = 0.0f;
        }
        v12 = (uint64_t)&local_a8;
        v9 = f32_fma(f32_max_x86(v23 * as_f32((uint32_t)v_shuffle64x2(v22, v22, 1, 2)), 0.0f), -0.3f, v9);
    }
    v24 = sub_144eadc30(a1);
    v10 = (v12 & 0xffffffffffffff00) | 1;
    if ((uint8_t)v24 == 0) {
        if (0.2f >= v9) {
            return v10;
        }
    }
    v25 = (struct s_143209dc0_35 *)sub_144f46ef0(v2->f0x1d70_64, v2->f0x1d78_16);
    if ((uint16_t)(v25->f0x8_32 - 1) <= 98) {
        v26 = (struct s_143209dc0_36 *)v25->f0x0_64;
        if ((v26->f0x70_8 & 1) != 0) {
            if (0.5f > v6 - v26->f0x58_f32) {
                return v10;
            }
        }
    }
    return 0;
}

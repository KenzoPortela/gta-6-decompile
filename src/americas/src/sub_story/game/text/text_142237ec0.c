#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_142237ec0.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"

int32_t sub_142237ec0(struct s_142237ec0_0 *a1, struct s_142237ec0_1 *a2, float a3, void *a4)
{
    uint128_t v1, v6, v7, v11, v12, v13, v14, v15;
    float v2, v3, v4, v8, v16, v18, v19, v20;
    uint64_t v5, v10;
    struct s_144e40a00_0 *v9;
    uint32_t v17;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[16];

    local_a8 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_a8, local_88);
    v1 = *(uint128_t *)local_88;
    v2 = a3 * a3;
    v3 = *(float_u *)&local_88[8];
    v4 = a2->f0x8_f32;
    v5 = *(uint64_u *)a4;
    v6 = v_fsub32x4(v1, *(uint128_u *)a2);
    v7 = v_fmul32x4(v6, v6);
    v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
    if (v8 > v2) {
        if (!((v5 >> 47) & 1)) {
            return 16;
        }
        v9 = (struct s_144e40a00_0 *)sub_1450bb780(a1->f0x9c_32);
        if (v9 != NULL) {
            sub_144e40a00(v9, &local_98);
            v10 = sub_144e63d10(a1->f0x9c_32);
            v11 = local_98;
            if (v10 != 0) {
                v11 = v_fsub32x4(v11, *(uint128_u *)(v10 + 2096));
            }
            v12 = rcpps(u128(0x4040000040400000, 0x4040000040400000));
            v13 = v_fmuladd32x4(v11, v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v12), u128(0x4040000040400000, 0x4040000040400000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v12, v12), v1);
            v14 = v_fsub32x4(v13, *(uint128_u *)a2);
            v15 = v_fmul32x4(v14, v14);
            v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)));
            v3 = as_f32((uint32_t)v_shuffle64x2(v13, v13, 1, 2));
            v4 = a2->f0x8_f32;
        }
        if (v8 > v2) {
            return 16;
        }
        v5 = *(uint64_u *)a4;
    }
    if ((v5 >> 16) & 1) {
        return 0;
    }
    v16 = v3 - v4;
    if ((~a1->f0xa4_32 & 0x7ffe) != 0) {
        v17 = a1->f0xa0_32;
        if ((uint8_t)sub_144d9d7a0((uint16_t)v17, v17 >> 16) != 0) {
            v18 = 1.0f;
            v19 = 0.5f;
            return v18 + v19 > as_f32(as_u32(v16) & 0x7fffffff) ? (uint32_t)0 : 38;
        }
    }
    v20 = f32_sqrt(v8);
    v19 = f32_min_x86(2.9f, v20 * as_f32((uint32_t)as_u128(tanf(0.5235988f))));
    v18 = 1.5f;
    return v18 + v19 > as_f32(as_u32(v16) & 0x7fffffff) ? (uint32_t)0 : 38;
}

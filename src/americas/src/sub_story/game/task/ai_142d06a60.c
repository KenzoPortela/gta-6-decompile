#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d06a60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/network/network_141914fc0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144eea5f0.h"

int8_t sub_142d06a60(struct s_142d06a60_0 *a1, uint128_t a2)
{
    struct s_142d06a60_32 *v1;
    struct s_142d06a60_33 *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v11;
    float v9, v10, v12;
    uint32_t local_8c;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_142d06a60_32 *)sub_141915760(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    local_58 = *(uint128_t *)((void *)v1 + 112);
    sub_144dc3790(&local_58, &local_78);
    local_68 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_68, &local_88);
    v2 = (struct s_142d06a60_33 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_144eea730(v2, 1, 0) == 0) {
        if ((uint8_t)sub_1400df4f0(v2->f0x8_64, &local_8c) != 0) {
            v3 = v_fsub32x4(local_88, local_78);
            v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
            v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
            v6 = rsqrtps(v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
            v7 = v_fmul32x4(v6, v3);
            v8 = atan2f(v_fmuladd32x4(v_fneg32x4(v6), v3, u128(0x8000000080000000, 0x8000000080000000)), v_shuffle32x4(v7, v7, 1, 1, 3, 3));
            v9 = as_f32((uint32_t)v_select32x4(insert128(v8, (uint32_t)-(int32_t)(as_f32((uint32_t)v8) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v8) + 3.1415927f), v8, insert128(v8, as_u32(as_f32((uint32_t)v8) + 6.2831855f), 0, 32)), insert128(v8, as_u32(as_f32((uint32_t)v8) + -6.2831855f), 0, 32))) - as_f32(local_8c);
            v10 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v9), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
            v11 = fmodf(v10 + v9, 6.2831855f);
            v12 = as_f32((uint32_t)v11) - v10;
            if (as_f32((uint32_t)a2) > as_f32((uint32_t)v_select32x4(insert128(v11, (uint32_t)-(int32_t)(v12 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v11, as_u32(v12), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) {
                return 1;
            }
        }
    }
    return 0;
}

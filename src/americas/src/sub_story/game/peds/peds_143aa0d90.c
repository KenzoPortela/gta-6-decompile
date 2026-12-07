#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143aa0d90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/network/network_1400fabc0.h"
#include "americas/src/sub_story/game/task/ai_140acae90.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"

int8_t sub_143aa0d90(struct s_143aa0d90_0 *a1)
{
    uint64_t v1;
    struct s_143aa0d90_32 *v2;
    struct s_144e40a00_0 *v3;
    struct s_143aa0d90_33 *v4;
    uint128_t v5, v6, v7, v8, v9;
    float v10;
    uint128_t local_28;
    uint128_t local_18;

    v1 = sub_1450bd950(a1->f0x9c_32);
    if (v1 == 0) {
        return 0;
    }
    v2 = (struct s_143aa0d90_32 *)sub_140acafb0(v1 + 672);
    if (v2 == NULL) {
        return 0;
    }
    if (!(((uint32_t)28 >> (v2->f0x30_32 & 0x1f)) & 1)) {
        return 0;
    }
    v3 = (struct s_144e40a00_0 *)((uint64_t (*)(FD_ANYARGS))sub_1450bb780)(v2->f0x9c_32, 28);
    if (v3 == NULL) {
        local_28 = 0;
    } else {
        sub_144e40a00(v3, &local_28);
    }
    v4 = (struct s_143aa0d90_33 *)sub_144e63d10(a1->f0x9c_32);
    if (v4 != NULL && (v4->f0xb79_8 & 8) != 0) {
        v4 = (struct s_143aa0d90_33 *)sub_1450021b0(v4->f0x688_64);
        if (v4 != NULL) {
            v4 = (struct s_143aa0d90_33 *)sub_1450bb780(v4->f0x9c_32);
            if (v4 != NULL) {
                ((void (*)(FD_ANYARGS))sub_144e40a00)(v4, &local_18,   &v4);
                v5 = local_18;
                v6 = v_fsub32x4(local_28, v5);
                v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
                v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
                v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
                v10 = as_f32(rsqrtss((uint32_t)v9));
                if (as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v9)), 0, 32) & insert128(v9, as_u32(f32_fma(f32_fma(v10 * v10 * as_f32((uint32_t)v9), -0.5f, 0.5f), v10, v10) * as_f32((uint32_t)v9)), 0, 32))) > 0.5f) {
                    return 1;
                }
                return 0;
            }
        }
    }
    v5 = 0;
    v6 = v_fsub32x4(local_28, v5);
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = as_f32(rsqrtss((uint32_t)v9));
    if (as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v9)), 0, 32) & insert128(v9, as_u32(f32_fma(f32_fma(v10 * v10 * as_f32((uint32_t)v9), -0.5f, 0.5f), v10, v10) * as_f32((uint32_t)v9)), 0, 32))) > 0.5f) {
        return 1;
    }
    return 0;
}

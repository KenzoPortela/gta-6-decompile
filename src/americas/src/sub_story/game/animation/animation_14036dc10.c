#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14036dc10.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_1401cd480.h"
#include "americas/src/sub_story/game/streaming/streaming_1401cd820.h"
#include "americas/src/sub_story/game/physics/physics_144fbd980.h"
#include "americas/src/sub_story/game/animation/animation_145218c40.h"

uint128_t sub_14036dc10(struct s_14036dc10_0 *a1, uint128_t a2)
{
    struct s_14036dc10_32 *v1;
    uint128_t v2, v6;
    float v3, v4, v5, v7, v8;
    uint32_t local_60;
    uint32_t local_5c;

    v1 = (struct s_14036dc10_32 *)a1->f0x50_64;
    if ((uint8_t)sub_144fbdf10(v1->f0x2_8) == 0) {
        v2 = ~insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < -1.0f), 0, 32) & insert128(0x3f000000, as_u32(f32_fma(f32_min_x86(1.0f, as_f32((uint32_t)a2)), 0.5f, 0.5f)), 0, 32);
    } else {
        local_5c = 0;
        local_60 = 0;
        sub_14521a4c0(a1, &local_5c, &local_60);
        if ((uint8_t)sub_144fbdf20(a1->f0x40_64, v1) == 0) {
            v3 = as_f32((uint32_t)a2);
        } else {
            v3 = as_f32((uint32_t)a2 ^ 0x80000000);
        }
        v4 = as_f32(local_5c);
        v5 = as_f32(local_60);
        v6 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v3), (uint128_t)as_u32(v5), (uint128_t)as_u32(v4) ^ u128(0x8000000080000000, 0x8000000080000000));
        v7 = as_f32((uint32_t)sub_1401cd820(a1));
        v8 = f32_fma(v7, v4, v4);
        v2 = insert128(v6, as_u32(f32_fma(-v3, as_f32((uint32_t)v6), v8) / (v8 + f32_fma(-v7, v5, -v5))), 0, 32);
    }
    return v2;
}

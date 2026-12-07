#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14556f9a0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_144ed8b80.h"
#include "americas/src/sub_story/game/physics/physics_144fbd980.h"

float sub_14556f9a0(uint64_t a1, uint64_t a2, struct s_14556f9a0_2 *a3)
{
    uint128_t v1, v2, v3, v4, v8;
    float v5, v6, v9, v10, v11, v12, v13;
    uint32_t v7;

    ((void (*)(FD_ANYARGS))sub_144fbd980)(a3,   &v1);
    if (0.0f > as_f32((uint32_t)v1)) {
        ((int16_t (*)(FD_ANYARGS))sub_144ed97a0)(insert128(v1, a3->f0x7a_16, 0, 16),   &v2);
        v3 = v2 ^ u128(0x8000000080000000, 0x8000000080000000);
        v4 = v_select32x4(insert128(v2, (uint32_t)-(int32_t)!(as_f32((uint32_t)v2) <= as_f32((uint32_t)v3)), 0, 32), v3, u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb));
        if (!(as_f32((uint32_t)v4) > as_f32((uint32_t)v1))) {
            v5 = -1.0f;
        } else {
            v6 = as_f32((uint32_t)v1) / as_f32((uint32_t)v4);
            v1 = v4;
            v5 = f32_min_x86(v6, as_f32(as_u32(v6) ^ 0x80000000));
        }
        v7 = as_u32((as_f32((uint32_t)v1) - as_f32((uint32_t)v4)) * v5 / as_f32((uint32_t)v4) + v5);
    } else {
        ((int16_t (*)(FD_ANYARGS))sub_144ed97a0)(insert128(v1, a3->f0x7c_16, 0, 16),   &v8);
        v9 = as_f32((uint32_t)v_select32x4(insert128(v8, (uint32_t)-(int32_t)!(as_f32((uint32_t)v8) <= 0.0f), 0, 32), v8, u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)));
        if (as_f32((uint32_t)v1) > v9) {
            v10 = as_f32((uint32_t)v1) / v9;
            v11 = as_f32((uint32_t)(insert128(v1, as_u32(v10), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000)));
            v12 = f32_max_x86(v11, v10);
            v13 = v9;
        } else {
            v12 = 1.0f;
            v13 = as_f32((uint32_t)v1);
        }
        v7 = as_u32(v12 * v13 / v9);
    }
    return as_f32(v7);
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143ad9c80.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/scene/scene_1406e55d0.h"
#include "americas/src/sub_story/game/animation/animation_140e68840.h"

float sub_143ad9c80(struct s_1406e6040_0 *a1, uint128_t a2, uint8_t a3)
{
    uint128_t v1, v7, v8;
    float v2, v3, v4, v5, v6;
    uint32_t v9;

    if (as_f32((uint32_t)a2) > 0.0f) {
        return 0.0f;
    }
    v1 = a2 ^ u128(0x8000000080000000, 0x8000000080000000);
    v2 = f32_max_x86(as_f32((uint32_t)v1), as_f32((uint32_t)a2));
    if ((!(0.32f >= v2) | a3) == 0) {
        v3 = v2 * 3.125f;
        v4 = as_f32((uint32_t)(~insert128(v1, (uint32_t)-(int32_t)(v3 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v3)), 0, 32)));
        v5 = v4 * v4;
        v6 = v5 * v5;
        if (0.1f > v6) {
            a2 = 0;
        } else {
            v7 = v_select32x4(insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 0.0f), 0, 32), u128(0xbea3d70abea3d70a, 0xbea3d70abea3d70a), ~insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) == 0.0f), 0, 32) & 0x3ea3d70a);
            a2 = insert128(v7, as_u32(as_f32((uint32_t)v7) * v6), 0, 32);
        }
    }
    v8 = sub_140e68840(a1);
    v9 = as_u32(as_f32((uint32_t)v8) * as_f32((uint32_t)as_u128(sinf(a2)) ^ 0x80000000));
    return as_f32(v9);
}

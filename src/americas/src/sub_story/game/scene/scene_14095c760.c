#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14095c760.h"
#include "americas/src/sub_story/game/scene/scene_14095c640.h"

void sub_14095c760(uint128_t a1)
{
    float v1, v2;
    uint128_t v3;

    v1 = *(float_u *)&g_14a4a7d20;
    v2 = v1 + -1.0f;
    v3 = (uint128_t)as_u32(v2) ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint32_u *)&g_14a4a7d20 = v_select32x4(insert128(v3, (uint32_t)-(int32_t)(f32_max_x86(as_f32((uint32_t)v3), v2) <= 1e-6f), 0, 32), a1, (uint128_t)as_u32(f32_min_x86(v1, as_f32((uint32_t)a1))));
    return;
}

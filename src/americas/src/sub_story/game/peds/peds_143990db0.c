#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143990db0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"

float sub_143990db0(struct s_143990db0_0 *a1, uint128_t a2, uint128_t a3, uint8_t a4)
{
    float v1;

    v1 = as_f32((uint32_t)sub_14503ff50(a2, a3)) * 1000.0f;
    a1->f0x310_32 = (uint32_t)f32_to_i64_trunc(v1) + *(uint32_u *)&g_14abbef40;
    a1->f0xeb0_8 = (a1->f0xeb0_8 & 0xf7) | (a4 << 3);
    return v1;
}

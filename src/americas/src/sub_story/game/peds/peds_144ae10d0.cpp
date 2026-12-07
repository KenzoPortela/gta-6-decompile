#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144ae10d0.h"
#include "americas/src/sub_story/game/task/ai_144ae0ff0.h"

float class_1466d2690::vf1(float a2)
{
    float v1;

    v1 = this->f0x8_f32;
    return as_f64(v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < a2), (uint128_t)as_u32(v1 * 4.0f / a2 + -1.0f), (uint128_t)as_u32(v1)));
}

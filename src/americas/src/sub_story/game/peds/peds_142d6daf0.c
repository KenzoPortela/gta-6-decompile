#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d6daf0.h"

float sub_142d6daf0(uint128_t a1, uint128_t a2)
{
    return f32_min_x86(as_f32((uint32_t)v_select32x4(insert128(a1, (uint32_t)-(int32_t)(as_f32((uint32_t)a1) < 0.0f), 0, 32), a2, a1)), as_f32((uint32_t)a2));
}

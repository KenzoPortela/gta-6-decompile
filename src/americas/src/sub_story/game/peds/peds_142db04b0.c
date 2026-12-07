#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142db04b0.h"

uint128_t sub_142db04b0(uint128_t a1)
{
    return v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)a1)), a1, (uint128_t)*(uint32_u *)&g_149aa2740);
}

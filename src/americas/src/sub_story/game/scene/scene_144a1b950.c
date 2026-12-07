#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144a1b950.h"

float sub_144a1b950(void *a1)
{
    float v1;
    uint128_t v2;

    v1 = *(float_u *)a1;
    v2 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v1 <= 3.1415927f), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v1 + 3.1415927f), (uint128_t)as_u32(v1), (uint128_t)as_u32(v1 + 6.2831855f)), (uint128_t)as_u32(v1 + -6.2831855f));
    *(uint32_u *)a1 = v2;
    return as_f64(v2);
}

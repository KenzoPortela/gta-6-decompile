#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1412bb740.h"

float sub_1412bb740(void *a1, void *a2)
{
    uint128_t v1;
    uint128_t local_28;
    uint128_t local_18;

    v1 = *(uint128_t *)a1;
    local_28 = *(uint128_t *)a2;
    local_18 = v1;
    return as_f32((uint32_t)sub_1412bb770(&local_18, &local_28));
}

float sub_1412bb770(void *a1, void *a2)
{
    uint128_t v1;
    float v2, v3;

    v1 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)a1);
    v2 = as_f32((uint32_t)v_shuffle32x4(v1, v1, 1, 1, 3, 3));
    v3 = f32_fma(as_f32((uint32_t)v_shuffle64x2(v1, v1, 1, 2)), v2 + as_f32((uint32_t)v1), v2 * as_f32((uint32_t)v1));
    return v3 + v3;
}

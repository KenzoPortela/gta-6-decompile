#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1451a0c50.h"

float sub_1451a0c50(uint128_t a1)
{
    float v1, v2, v3, v4, v5, v6, v7;

    v1 = as_f32((uint32_t)a1) * 3.1415927f;
    v2 = f32_round_trunc(v1);
    v3 = as_f32((uint32_t)(insert128(a1, (uint32_t)-(int32_t)(v1 < v2), 0, 32) & 0x3f800000)) - v2 + v1;
    v4 = (v3 + 37.44f) * v3;
    v5 = v4 * v4;
    v6 = v5 + v5;
    v7 = f32_round_trunc(v6);
    return v6 - v7 + as_f32((uint32_t)-(int32_t)(v6 < v7) & 0x3f800000);
}

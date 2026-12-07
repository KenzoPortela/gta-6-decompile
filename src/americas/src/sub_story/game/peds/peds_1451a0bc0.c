#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1451a0bc0.h"
#include "americas/src/sub_story/game/peds/peds_1451a0c50.h"

float sub_1451a0bc0(uint128_t a1)
{
    float v1, v2, v3, v5, v6, v8;
    uint128_t v4, v7;

    v1 = f32_round_trunc(as_f32((uint32_t)a1));
    v2 = as_f32((uint32_t)-(int32_t)(as_f32((uint32_t)a1) < v1) & 0x3f800000);
    v3 = v1 - v2;
    v4 = insert128(a1, as_u32(v3), 0, 32);
    v5 = v2 - v1 + as_f32((uint32_t)a1);
    v6 = v5 * v5 * f32_fma(v5, -2.0f, 3.0f);
    v7 = sub_1451a0c50(insert128(a1, as_u32(v3 + 1.0f), 0, 32));
    v8 = as_f32((uint32_t)sub_1451a0c50(v4));
    return f32_fma(v6, as_f32((uint32_t)v7) - v8, v8);
}

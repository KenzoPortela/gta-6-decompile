#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143209090.h"
#include "americas/src/sub_story/game/network/network_145ed61f0.h"

float sub_143209090(uint128_t a1, uint128_t a2)
{
    uint128_t v1, v4, v8;
    float v2, v3, v5, v6, v7;

    v1 = sub_145ed61f0(a1);
    v2 = f32_max_x86(as_f32((uint32_t)(a2 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)a2));
    if (1.1920929e-7f >= v2) {
        v3 = *(float_u *)(g_148012704 + ((uint64_t)((uint32_t)*(uint8_t *)&g_148012710 ^ 1) << 2));
    } else {
        v4 = powf(v2, *(uint32_u *)&g_148012700);
        v5 = as_f32((uint32_t)v4) * *(float_u *)&g_14801270c;
        v6 = *(float_u *)g_148012704;
        v7 = *(float_u *)&g_148012708;
        if (*(uint8_t *)&g_148012710 != 0) {
            v8 = (uint128_t)as_u32(v6 - v5);
        } else {
            v8 = (uint128_t)as_u32(v7 + v5);
        }
        v3 = as_f32((uint32_t)v_select32x4(insert128(v8, (uint32_t)-(int32_t)(as_f32((uint32_t)v8) < v7), 0, 32), (uint128_t)as_u32(v7), (uint128_t)as_u32(f32_min_x86(v6, as_f32((uint32_t)v8)))));
    }
    return v3 * as_f32((uint32_t)v1);
}

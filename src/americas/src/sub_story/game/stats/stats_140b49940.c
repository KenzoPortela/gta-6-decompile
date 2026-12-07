#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_140b49940.h"
#include "americas/src/sub_story/game/peds/peds_14526a080.h"

void sub_140b49940(uint128_t a1, float a2, uint128_t a3, uint32_t a4)
{
    float v1;
    uint128_t v2;

    if (a4 == 1) {
        v1 = as_f32((uint32_t)a3) - a2;
        v2 = insert128(a3, as_u32(v1), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000);
        sub_14526a080(3, ~insert128(v2, (uint32_t)-(int32_t)(f32_max_x86(as_f32((uint32_t)v2), v1) < 1e-6f), 0, 32) & insert128(a1, as_u32((as_f32((uint32_t)a1) - a2) / v1), 0, 32));
    }
    return;
}

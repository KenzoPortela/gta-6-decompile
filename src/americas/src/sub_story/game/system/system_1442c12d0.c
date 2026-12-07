#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1442c12d0.h"
#include "americas/src/sub_story/game/peds/peds_1442c1320.h"

float sub_1442c12d0(uint128_t a1, uint128_t a2, uint128_t a3, uint8_t a4)
{
    uint64_t v1;

    v1 = sub_1442c1320(a1, a2, a3);
    return f32_fma(-as_f32((uint32_t)a2), (float)(int32_t)((uint32_t)v1 - (a4 & (uint8_t)v1)), as_f32((uint32_t)a1));
}

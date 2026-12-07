#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14061b740.h"
#include "americas/src/sub_story/game/frontend/frontend_14061b7a0.h"

float sub_14061b740(uint128_t a1, uint128_t a2, uint128_t a3, float a4, uint32_t a5, uint32_t a6, uint32_t a7, uint8_t a8)
{
    float v1;
    uint128_t v2;

    v1 = as_f32(a5);
    ((uint64_t (*)(FD_ANYARGS))sub_14061b7a0)(a1, a2, a3, a6, a7, a8,   &v2);
    return f32_fma(v1 - a4, as_f32((uint32_t)v2), a4);
}

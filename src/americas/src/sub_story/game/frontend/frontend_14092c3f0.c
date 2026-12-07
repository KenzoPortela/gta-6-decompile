#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14092c3f0.h"

float sub_14092c3f0(uint32_t a1, uint32_t a2)
{
    uint128_t xmm1;
    float v1;

    v1 = (float)(int64_t)(uint64_t)a2 * 0.5f;
    return as_f32((uint32_t)(insert128(xmm1, as_u32((float)(int64_t)(uint64_t)(a1 % a2) - v1), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) / v1;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1442c1320.h"

uint64_t sub_1442c1320(uint128_t a1, float a2, uint128_t a3)
{
    float v1;
    uint128_t v2;

    v1 = *(float_u *)&g_1491ad6c4 + *(float_u *)&g_1491ad6c0;
    v2 = insert128(a1, (uint32_t)-(int32_t)(as_f32((uint32_t)a1) < v1), 0, 32) & insert128(a1, as_u32(as_f32((uint32_t)a1) - v1), 0, 32);
    return f32_to_i32_trunc((f32_fma(a2, 0.5f, as_f32((uint32_t)a1)) - as_f32((uint32_t)v_select32x4(insert128(a3, (uint32_t)-(int32_t)(as_f32((uint32_t)a3) < as_f32((uint32_t)v2)), 0, 32), v2, insert128(a1, as_u32(f32_min_x86(as_f32((uint32_t)a1), as_f32((uint32_t)a3))), 0, 32)))) / a2);
}

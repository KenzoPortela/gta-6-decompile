#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143206a50.h"

float sub_143206a50(float a1, uint128_t a2, uint128_t a3, uint128_t a4)
{
    uint128_t v1;
    float v2;

    v1 = a4 ^ u128(0x8000000080000000, 0x8000000080000000);
    v2 = f32_max_x86(as_f32((uint32_t)a4), as_f32((uint32_t)v1));
    return as_f32((uint32_t)v_select32x4(insert128(v1, (uint32_t)-(int32_t)(as_f32((uint32_t)v1) < as_f32((uint32_t)a4)), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), ~insert128(a4, (uint32_t)-(int32_t)(as_f32((uint32_t)a4) == as_f32((uint32_t)v1)), 0, 32) & 0x3f800000)) * a1 * (as_f32((uint32_t)v_select32x4(insert128(a4, (uint32_t)-(int32_t)(v2 < as_f32((uint32_t)a2)), 0, 32), a2, insert128(a3, as_u32(f32_min_x86(as_f32((uint32_t)a3), v2)), 0, 32))) - as_f32((uint32_t)a2)) / f32_max_x86(as_f32((uint32_t)a3) - as_f32((uint32_t)a2), 1.1920929e-7f);
}

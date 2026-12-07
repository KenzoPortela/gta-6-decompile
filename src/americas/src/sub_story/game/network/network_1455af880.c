#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455af880.h"

float sub_1455af880(uint128_t a1)
{
    float v1;
    uint128_t v2;

    v1 = as_f32((uint32_t)a1) + as_f32((uint32_t)a1);
    v2 = insert128(a1, as_u32(v1), 0, 32);
    if (as_f32((uint32_t)a1) > 1.0f || -1.0f > as_f32((uint32_t)a1)) {
        return exp2f(v_select32x4(insert128(a1, (uint32_t)-(int32_t)!(as_f32((uint32_t)a1) < -1.0f), 0, 32), v_select32x4(insert128(0x3f800000, (uint32_t)-(int32_t)!(1.0f < as_f32((uint32_t)a1)), 0, 32), v2, u128(0x4000000040000000, 0x4000000040000000)), u128(0xc0000000c0000000, 0xc0000000c0000000)));
    }
    return exp2f(v1);
}

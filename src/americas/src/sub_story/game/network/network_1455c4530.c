#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455c4530.h"

uint64_t sub_1455c4530(float a1, uint8_t a2)
{
    uint128_t v1;
    float v2;

    __unknown("unlifted vcvtph2ps",   (uint16_t)as_u32(a1),   &v1);
    if (__builtin_expect(!!(0.0f > as_f32((uint32_t)v1)), 0)) {
        v1 = v1 ^ u128(0x8000000080000000, 0x8000000080000000);
    }
    v2 = as_f32((uint32_t)v1) + -1.0f;
    return ((uint64_t)(uint16_t)as_u32(a1) & 0xffffffffffffff00) | ((a2 == 1) & (0.005f >= f32_max_x86(as_f32((uint32_t)(insert128(v1, as_u32(v2), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v2)));
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143ddc4f0.h"

uint64_t sub_143ddc4f0(uint128_t a1)
{
    uint64_t rax;
    float v1;

    v1 = as_f32((uint32_t)a1) + -1.7777778f;
    return (rax & 0xffffffffffffff00) | (uint8_t)(0.01f > f32_max_x86(as_f32((uint32_t)(insert128(a1, as_u32(v1), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v1));
}

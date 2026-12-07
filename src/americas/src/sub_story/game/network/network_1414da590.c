#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1414da590.h"
#include "americas/src/sub_story/game/audio/audio_140386b20.h"

uint64_t sub_1414da590(struct s_1414da590_0 *a1, struct s_1414da590_1 *a2)
{
    uint64_t rax;
    uint128_t v1, v2, v3, v4;

    v1 = *(uint128_t *)((void *)a1 + 112);
    v2 = *(uint128_t *)((void *)a2 + 112);
    v3 = v_fadd32x4(v_shuffle32x4(v1, v1, 0, 2, 4, 6), v_shuffle32x4(v1, v1, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    return (rax & 0xffffffffffffff00) | (uint8_t)(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7))) + a1->f0x84_f32 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7))) + a2->f0x84_f32);
}

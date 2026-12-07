#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1414da6e0.h"

uint64_t sub_1414da6e0(struct s_1414da6e0_0 *a1, struct s_1414da6e0_1 *a2)
{
    uint64_t rax;

    return (rax & 0xffffffffffffff00) | (uint8_t)(f32_fma(a1->f0x78_f32, a1->f0x74_f32 * a1->f0x70_f32, a1->f0x7c_f32) + a1->f0x84_f32 > f32_fma(a2->f0x78_f32, a2->f0x74_f32 * a2->f0x70_f32, a2->f0x7c_f32) + a2->f0x84_f32);
}

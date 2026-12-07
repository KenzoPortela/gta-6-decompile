#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14522d110.h"

void *sub_14522d110(struct s_14522d110_0 *a1, void *a2)
{
    float v1;
    uint128_t v2;

    v1 = a1->f0x70_f32;
    v2 = (uint128_t)as_u32(v1 + v1);
    *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(v2, (uint128_t)as_u32(a1->f0xb0_f32 - a1->f0xbc_f32), 0, 4, 2, 3), v2, 0, 1, 4, 4);
    return a2;
}

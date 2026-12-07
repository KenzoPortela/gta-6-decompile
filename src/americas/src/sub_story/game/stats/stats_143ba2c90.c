#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_143ba2c90.h"

void sub_143ba2c90(struct s_143ba2c90_0 *a1, void *a2)
{
    float v1;
    uint128_t v2;

    v1 = a1->f0x80_f32;
    v2 = (uint128_t)as_u32(v1 + v1);
    *(uint128_t *)a2 = v_shuffle32x4(v_shuffle32x4(v2, (uint128_t)as_u32(a1->f0xc0_f32 - a1->f0xbc_f32), 0, 4, 2, 3), v2, 0, 1, 4, 4);
    return;
}

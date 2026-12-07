#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1408aaf10.h"

struct s_1408aaf10_0 *sub_1408aaf10(struct s_1408aaf10_0 *a1, void *a2, void *a3, void *a4, uint32_t a5)
{
    float v1;

    v1 = as_f32(a5);
    *(uint128_t *)a1 = *(uint128_t *)a3;
    *(uint128_t *)((void *)a1 + 16) = *(uint128_t *)a4;
    *(uint128_t *)((void *)a1 + 32) = *(uint128_t *)a2;
    *(uint128_t *)((void *)a1 + 48) = *(uint128_t *)a4;
    a1->f0x40_32 = 0;
    a1->f0x44_f32 = f32_max_x86(0.0f, v1);
    return a1;
}

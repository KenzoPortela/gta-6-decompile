#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145b1d5b0.h"

struct s_145b1d5b0_0 *sub_145b1d5b0(struct s_145b1d5b0_0 *a1)
{
    v256_t v1;

    v1 = *(v256_t *)&g_146179440;
    a1->f0x10_64 = 0;
    *(uint128_u *)a1 = 0;
    *(v256_u *)((void *)a1 + 24) = v1;
    *(uint64_u *)((void *)a1 + 56) = 0x4000000000000000;
    *(uint64_u *)((void *)a1 + 64) = 0x4843500041a00000;
    a1->f0x48_32 = 5;
    a1->f0x4c_64 = 0x40a000003f800000;
    a1->f0x54_64 = 0x3dcccccd00000000;
    a1->f0x5c_32 = 0;
    return a1;
}

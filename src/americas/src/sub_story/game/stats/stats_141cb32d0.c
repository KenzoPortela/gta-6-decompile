#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141cb32d0.h"
#include "americas/src/sub_story/game/physics/physics_145456170.h"

struct s_141cb32d0_0 *sub_141cb32d0(struct s_141cb32d0_0 *a1)
{
    a1->f0x60_64 = 0;
    *(uint128_t *)((void *)a1 + 80) = 0;
    a1->f0x68_64 = 0x1ffffffff;
    a1->f0x70_32 = 0;
    a1->f0x74_8 = 0;
    a1->f0x78_64 = 0x1ffff0001ffff;
    a1->f0x98_64 = 0xffffffff00000000;
    a1->f0xa0_8 = 1;
    sub_145456170(a1);
    return a1;
}

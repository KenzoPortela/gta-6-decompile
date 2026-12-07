#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a157d0.h"
#include "americas/src/sub_story/game/stats/stats_14003abe0.h"
#include "americas/src/sub_story/game/network/network_14180fec0.h"

struct s_141a157d0_0 *sub_141a157d0(struct s_141a157d0_0 *a1)
{
    sub_141a15810(a1);
    a1->f0x1c_64 = 0x6400000000;
    *(uint128_u *)((void *)a1 + 12) = 0;
    a1->f0x24_8 = 0;
    return a1;
}

struct s_141a15810_0 *sub_141a15810(struct s_141a15810_0 *a1)
{
    a1->f0x8_32 = 5000;
    sub_14180fec0(a1, 0);
    return a1;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145800480.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/stats/stats_141483390.h"
#include "americas/src/sub_story/game/stats/stats_141483430.h"

uint64_t sub_145800480(uint64_t a1, uint64_t a2, struct s_145800480_2 *a3)
{
    return sub_145800490(a3->f0x10_64);
}

uint64_t sub_145800490(struct s_145800490_0 *a1)
{
    sub_140eab300(a1->f0x40_64);
    return ((uint64_t (*)(FD_ANYARGS))sub_141483430)(a1->f0x48_64);
}

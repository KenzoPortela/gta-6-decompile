#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1404e3040.h"
#include "americas/src/sub_story/game/stats/stats_1404e3060.h"

uint64_t sub_1404e3040(struct s_1404e3040_0 *a1, void *a2, uint32_t a3, uint32_t a4)
{
    a1->f0x10_64 = (uint64_t)a2;
    a1->f0x8_64 = 0;
    a1->f0x1c_32 = a3;
    a1->f0x20_32 = a4;
    return sub_1404e3060(a1);
}

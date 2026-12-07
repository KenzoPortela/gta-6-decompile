#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144033960.h"
#include "americas/src/sub_story/game/stats/stats_1417052f0.h"

void *sub_144033960(struct s_144033960_0 *a1)
{
    uint64_t v1;
    void *v2;

    v1 = (int32_t)a1->f0x90_32;
    v2 = (void *)a1 + 16;
    a1->f0x0_64 = (uint64_t)v2;
    a1->f0x8_64 = v1;
    return v2;
}

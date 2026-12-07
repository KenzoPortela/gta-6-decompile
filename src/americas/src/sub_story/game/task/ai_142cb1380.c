#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142cb1380.h"
#include "americas/src/sub_story/game/stats/stats_141b9b2e0.h"
#include "americas/src/sub_story/game/task/ai_14257f2d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142cb1380(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149975a28;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint128_u *)&g_149975a28 = 0;
    sub_14257f370(&g_149975a18); return;
}

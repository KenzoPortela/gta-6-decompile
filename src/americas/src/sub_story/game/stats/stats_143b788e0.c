#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_143b788e0.h"
#include "americas/src/sub_story/game/network/network_1403065b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14117a410.h"
#include "americas/src/sub_story/game/network/network_141de67f0.h"
#include "americas/src/sub_story/game/stats/stats_143b79160.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143b788e0(void)
{
    uint64_t v1, v2;

    sub_1403065b0(&g_1492977e8);
    v1 = *(uint64_u *)&g_1492977f0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1492977e8 = 0;
    *(uint64_u *)&g_1492977f0 = 0;
    sub_143b79160(&g_1492977d0);
    v2 = *(uint64_u *)&g_1492977d8;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint64_u *)&g_1492977d8 = 0;
    return;
}

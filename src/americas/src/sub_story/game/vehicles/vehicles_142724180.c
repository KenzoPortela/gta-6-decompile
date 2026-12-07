#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142724180.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/stats/stats_14044fe70.h"
#include "americas/src/sub_story/game/network/network_1437abb50.h"
#include "americas/src/sub_story/game/network/network_1437abb60.h"

void sub_142724180(uint64_t a1, struct s_142724180_1 *a2)
{
    uint32_t v1;

    v1 = a2->f0x90_32;
    if (v1 == 94) {
        sub_1437abb60(*(uint64_u *)&g_148fe3c70, a2); return;
    }
    if (v1 != 93) {
        return;
    }
    sub_1437abb50(*(uint64_u *)&g_148fe3c70, a2); return;
}

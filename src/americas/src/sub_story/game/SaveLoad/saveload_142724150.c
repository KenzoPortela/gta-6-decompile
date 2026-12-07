#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_142724150.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/stats/stats_14044fe70.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_145beffe0.h"
#include "americas/src/sub_story/game/vfx/vfx_145c40560.h"

int32_t sub_142724150(uint64_t a1, struct s_142724150_1 *a2)
{
    uint32_t v1;

    v1 = a2->f0x90_32;
    if (v1 == 93) {
        return sub_145c40560(*(uint64_u *)&g_148fe3c70, a2);
    }
    if (v1 == 94) {
        return sub_145beffe0(*(uint64_u *)&g_148fe3c70, a2);
    }
    return 0;
}

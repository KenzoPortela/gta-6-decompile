#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142724070.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/task/ai_145c1b730.h"

int8_t sub_142724070(uint64_t a1, struct s_142724070_1 *a2)
{
    bool v1;

    v1 = a2->f0x90_32 == 422;
    if (v1) {
        sub_145c1b730(*(uint64_u *)&g_148efed98, a2);
    }
    return v1;
}

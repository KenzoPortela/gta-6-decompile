#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141653980.h"
#include "americas/src/sub_story/game/task/ai_140c450c0.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"

int8_t sub_141653980(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_146cb4900;
    if (v1 == -1) {
        sub_1457d1ec0(&g_146cb48e8, 1, 3763, 0xc09d9bc7);
    } else {
        SetEvent(*(uint64_u *)&g_149a62038);
    }
    return v1 != -1;
}

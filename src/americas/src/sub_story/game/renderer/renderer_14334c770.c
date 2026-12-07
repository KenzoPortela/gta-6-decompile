#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14334c770.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6c8d0.h"
#include "americas/src/sub_story/game/stats/stats_14256b890.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14334c770(void)
{
    uint64_t v1;

    sub_14256c880(&g_148570298);
    v1 = *(uint64_u *)&g_1485702a0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_1485702a0 = 0;
    return;
}

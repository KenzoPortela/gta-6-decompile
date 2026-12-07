#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14249dfe0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdde50.h"
#include "americas/src/sub_story/game/stats/stats_141d81320.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14249dfe0(void)
{
    uint64_t v1;

    *(uint32_u *)&g_14760e6e4 = 0;
    v1 = *(uint64_u *)&g_14760e6e8;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_14760e6e0 = 0;
    *(uint64_u *)&g_14760e6e8 = 0;
    return;
}

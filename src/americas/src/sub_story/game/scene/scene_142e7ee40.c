#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142e7ee40.h"
#include "americas/src/sub_story/game/scene/scene_141fe41d0.h"
#include "americas/src/sub_story/game/task/ai_14257f2d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142e7ee40(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_147ed0830;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint128_u *)&g_147ed0830 = 0;
    sub_14257f370(&g_147ed0820); return;
}

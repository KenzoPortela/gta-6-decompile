#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142d16370.h"
#include "americas/src/sub_story/game/camera/camera_140a42a50.h"
#include "americas/src/sub_story/game/renderer/renderer_141964f00.h"
#include "americas/src/sub_story/game/task/ai_14257f2d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142d16370(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_149930e08;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint128_u *)&g_149930e08 = 0;
    sub_14257f370(&g_149930df8); return;
}

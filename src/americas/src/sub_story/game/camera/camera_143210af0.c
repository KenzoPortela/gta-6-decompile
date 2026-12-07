#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143210af0.h"
#include "americas/src/sub_story/game/control/control_14044f230.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_143210af0(void)
{
    uint64_t v1, v2, v3;

    *(uint32_u *)&g_149e38494 = 0;
    v1 = *(uint64_u *)&g_149e38498;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_149e38490 = 0;
    *(uint64_u *)&g_149e38498 = 0;
    *(uint32_u *)&g_149e38484 = 0;
    v2 = *(uint64_u *)&g_149e38488;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint32_u *)&g_149e38480 = 0;
    *(uint64_u *)&g_149e38488 = 0;
    *(uint32_u *)&g_149e38474 = 0;
    v3 = *(uint64_u *)&g_149e38478;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    *(uint32_u *)&g_149e38470 = 0;
    *(uint64_u *)&g_149e38478 = 0;
    return;
}

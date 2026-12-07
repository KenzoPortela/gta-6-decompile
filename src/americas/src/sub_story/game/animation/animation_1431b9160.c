#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1431b9160.h"
#include "americas/src/sub_story/game/scene/scene_1405758b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1431b9160(void)
{
    uint64_t v1;

    *(uint32_u *)&g_148010bac = 0;
    v1 = *(uint64_u *)&g_148010bb0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_148010ba8 = 0;
    *(uint64_u *)&g_148010bb0 = 0;
    return;
}

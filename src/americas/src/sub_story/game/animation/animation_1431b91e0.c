#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1431b91e0.h"
#include "americas/src/sub_story/game/scene/scene_1405758b0.h"
#include "americas/src/sub_story/game/script/script_14087d240.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1431b91e0(void)
{
    uint64_t v1;

    sub_14087d240(&g_148010bb8);
    v1 = *(uint64_u *)&g_148010bc0;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_148010bc0 = 0;
    return;
}

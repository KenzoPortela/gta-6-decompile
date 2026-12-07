#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14227b810.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d532e0.h"
#include "americas/src/sub_story/game/scene/scene_142273160.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/weapons/weapons_145b21470.h"

void sub_14227b810(void)
{
    uint64_t v1;

    sub_145b21470(*(uint64_u *)&g_147455b58, *(uint32_u *)&g_147455b54);
    *(uint32_u *)&g_147455b54 = 0;
    v1 = *(uint64_u *)&g_147455b58;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_147455b58 = 0;
    *(uint32_u *)&g_147455b50 = 0;
    return;
}

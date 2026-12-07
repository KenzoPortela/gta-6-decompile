#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14483f020.h"
#include "americas/src/sub_story/game/scene/scene_14211e500.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14483f020(void)
{
    uint64_t v1;

    *(uint32_u *)&g_149e56d54 = 0;
    v1 = *(uint64_u *)&g_149e56d58;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_149e56d50 = 0;
    *(uint64_u *)&g_149e56d58 = 0;
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d704c0.h"
#include "americas/src/sub_story/game/physics/physics_1414ee070.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142d704c0(void)
{
    uint64_t v1;

    *(uint32_u *)&g_147c328e4 = 0;
    v1 = *(uint64_u *)&g_147c328e8;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_147c328e0 = 0;
    *(uint64_u *)&g_147c328e8 = 0;
    return;
}

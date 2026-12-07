#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1424e8580.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1424e8580(void)
{
    uint64_t v1;

    *(uint32_u *)&g_147641414 = 0;
    v1 = *(uint64_u *)&g_147641418;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_147641410 = 0;
    *(uint64_u *)&g_147641418 = 0;
    return;
}

void sub_1424e85c0(void)
{
    uint64_t v1;

    *(uint32_u *)&g_1476413fc = 0;
    v1 = *(uint64_u *)&g_147641400;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1476413f8 = 0;
    *(uint64_u *)&g_147641400 = 0;
    return;
}

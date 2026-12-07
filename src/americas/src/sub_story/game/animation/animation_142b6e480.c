#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142b6e480.h"
#include "americas/src/sub_story/game/peds/peds_140c7bd70.h"
#include "americas/src/sub_story/game/physics/physics_141e0d5b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/animation/animation_145ec3080.h"

void sub_142b6e480(void)
{
    uint64_t v1, v2, v3, v4;

    sub_140c7bd70(&g_147bdcf78);
    v1 = *(uint64_u *)&g_147bdcf80;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_147bdcf78 = 0;
    *(uint64_u *)&g_147bdcf80 = 0;
    *(uint32_u *)&g_147bdcf6c = 0;
    v2 = *(uint64_u *)&g_147bdcf70;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint32_u *)&g_147bdcf68 = 0;
    *(uint64_u *)&g_147bdcf70 = 0;
    sub_145ec3080(&g_147bdcf50);
    *(uint32_u *)&g_147bdcf44 = 0;
    v3 = *(uint64_u *)&g_147bdcf48;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    *(uint32_u *)&g_147bdcf40 = 0;
    *(uint64_u *)&g_147bdcf48 = 0;
    *(uint32_u *)&g_147bdcf34 = 0;
    v4 = *(uint64_u *)&g_147bdcf38;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    *(uint32_u *)&g_147bdcf30 = 0;
    *(uint64_u *)&g_147bdcf38 = 0;
    return;
}

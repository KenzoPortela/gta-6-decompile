#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14097a650.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e9390.h"
#include "americas/src/sub_story/game/physics/physics_144e8abd0.h"
#include "americas/src/sub_story/game/frontend/frontend_145431e00.h"

int8_t sub_14097a650(void)
{
    uint64_t v1, v3;
    uint32_t v2, v4;

    if (*(uint64_u *)&g_1498fb588 != 0) {
        sub_144e8abd0(&g_1498fb588);
        *(uint64_u *)&g_1498fb588 = 0;
        v1 = sub_145431e00(&g_1498fb518);
        v2 = *(uint32_u *)&g_1498fb5c8;
        *(uint32_u *)&g_1498fb5c8 = (uint8_t)v1 == 0 ? (v2 == 0 ? 0 : v2 - 1) : 3;
    }
    v3 = sub_145431e00(&g_1498fb5e0);
    v4 = *(uint32_u *)&g_1498fb658;
    *(uint32_u *)&g_1498fb658 = (uint8_t)v3 == 0 ? (v4 == 0 ? 0 : v4 - 1) : 2;
    return v3;
}

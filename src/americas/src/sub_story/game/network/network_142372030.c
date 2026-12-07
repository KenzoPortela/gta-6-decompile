#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142372030.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dcc20.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/renderer/WindNew.h"
#include "americas/src/sub_story/game/renderer/renderer_142370940.h"

void sub_142372030(void)
{
    int32_t v1;
    uint64_t v2;
    uint32_t v3;

    if (*(int32_u *)&g_14ab46418 >= 0) {
        *(uint32_u *)&g_14ab46418 = 0xffffffff;
        v1 = *(uint32_u *)&g_14ab461cc;
        if (v1 >= 0) {
            sub_142371e60((uint32_t)v1, 1); return;
        }
        v2 = *(int32_u *)&g_14ab461fc;
        v3 = *(uint32_u *)&g_14ab45f20;
        *(uint32_u *)&g_14ab46190 = *(uint8_t *)(g_14ab45f24 + (int32_t)((uint32_t)(v2 + v3 - 1) % v3));
        *(uint32_u *)&g_14ab46194 = *(uint8_t *)(g_14ab45f24 + v2);
    }
    return;
}

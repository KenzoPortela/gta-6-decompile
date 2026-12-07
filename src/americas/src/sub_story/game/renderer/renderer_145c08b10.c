#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145c08b10.h"
#include "americas/src/sub_story/game/stats/stats_1404708e0.h"
#include "americas/src/sub_story/game/network/network_141dfaf10.h"

void sub_145c08b10(uint32_t a1)
{
    uint32_t v1;

    if (a1 == 32) {
        v1 = *(uint32_u *)&g_1476471c0;
        if (v1 > *(uint16_u *)&g_1476471d8) {
            sub_141dfaf10(v1, *(uint16_u *)&g_1476471d0); return;
        }
    }
    return;
}

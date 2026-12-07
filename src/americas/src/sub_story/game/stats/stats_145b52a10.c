#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145b52a10.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/stats/stats_14194cf40.h"
#include "americas/src/sub_story/game/system/system_141d6d3b0.h"
#include "americas/src/sub_story/game/stats/stats_141d96550.h"
#include "americas/src/sub_story/game/camera/camera_142629550.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_145b52a10(struct s_141d6d3b0_0 *a1, uint8_t a2)
{
    uint128_t v1;

    v1 = *(uint128_u *)a1;
    if (v1 != 0) {
        if (a2 == 0 && (uint32_t)v1 == *(uint32_u *)&g_1476bcae0 && (uint32_t)(v1 >> 32) == *(uint32_u *)&g_1476bcae4 && (uint32_t)(v1 >> 64) == *(uint32_u *)&g_1476bcae8) {
            if ((uint32_t)(v1 >> 96) == *(uint32_u *)&g_1476bcaec && *(uint32_u *)&g_1476bcaf0 != 0) {
                return;
            }
        }
        sub_140004b40(&g_1498c0e70);
        *(uint128_u *)&g_1476bcae0 = *(uint128_u *)a1;
        *(uint32_u *)&g_1476bcaf0 = (uint32_t)sub_141d6d3b0(a1);
        sub_144d9dab0(&g_1498c0e70); return;
    }
    *(uint32_u *)&g_1476bcaf0 = 0;
    *(uint128_u *)&g_1476bcae0 = 0;
    return;
}

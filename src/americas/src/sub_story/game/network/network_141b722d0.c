#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141b722d0.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140006170.h"
#include "americas/src/sub_story/game/stats/stats_14003abe0.h"
#include "americas/src/sub_story/game/stats/stats_140bb91d0.h"
#include "americas/src/sub_story/game/peds/peds_141042580.h"
#include "americas/src/sub_story/game/physics/physics_1413d7470.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb0ea0.h"
#include "americas/src/sub_story/game/network/network_145088850.h"
#include "americas/src/sub_story/game/network/network_1451181c0.h"
#include "americas/src/sub_story/game/network/network_145268620.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"
#include "americas/src/sub_story/game/network/network_1458b5d60.h"

int32_t sub_141b722d0(uint8_t a1)
{
    uint64_t rsi;
    uint64_t r8;
    uint32_t v1, v2, v3;

    if (a1 != 0) {
        v1 = (uint32_t)sub_145268620();
        if (v1 <= 3) {
            v2 = *(uint32_u *)(sub_1451181c0(v1, __noarg, r8)   + 640);
            if ((uint8_t)sub_1450903f0(v2) != 0) {
                if ((uint8_t)sub_144fb0ea0(v1, __noarg, __noarg)   != 0) {
                    rsi = v1;
                    goto L_b8;
                }
            }
        }
        sub_140004b40(&g_1498ad7a0);
        sub_1413d7470(&g_149891c70, 30);
        v3 = 0;
        sub_144d9dab0(&g_1498ad7a0);
        return v3;
    }
L_b8:
    sub_140004b40(&g_1498ad7a0);
    if ((uint8_t)sub_1458b5d60() != 0) {
        sub_143da9730();
        v3 = (rsi & 0xffffffffffffff00) | 1;
        sub_144d9dab0(&g_1498ad7a0);
        return v3;
    }
    if ((uint8_t)sub_140006170(*(uint32_u *)&g_149891c70) == 0) {
        sub_1457d1ec0(&g_146cb4b88, 5, 4934, 0xc7387a29);
    } else {
        if ((uint32_t)sub_141042580(*(uint32_u *)&g_149891c7c) < 0x7531) {
            v3 = 0;
            sub_144d9dab0(&g_1498ad7a0);
            return v3;
        }
        sub_1457d1ec0(&g_146cb4b88, 5, 4934, 0xc7387a29);
    }
    sub_1413d7470(&g_149891c70, 30);
    v3 = 0;
    sub_144d9dab0(&g_1498ad7a0);
    return v3;
}

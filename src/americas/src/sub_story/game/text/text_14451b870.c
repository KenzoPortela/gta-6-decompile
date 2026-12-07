#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14451b870.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/network/network_1436cddd0.h"

void sub_14451b870(uint32_t a1, void *a2)
{
    uint128_t v1;
    uint64_t v2;
    uint8_t local_18[16];

    v1 = *(uint128_t *)a2;
    if (v1 != 0) {
        *(uint64_u *)local_18 = v1;
        *(uint64_u *)&local_18[8] = (uint64_t)(v1 >> 64);
        if ((uint64_t)v1 != 0) {
            v2 = sub_140350170(local_18);
            if (v2 != 0) {
                sub_1436d6c50(*(uint64_u *)&g_14a9b3e18, a1, v2); return;
            }
        }
    }
    return;
}

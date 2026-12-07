#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141d67620.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/peds/peds_1458c5a10.h"
#include "americas/src/sub_story/game/network/network_145ac0360.h"
#include "americas/src/sub_story/game/stats/stats_145b52a10.h"
#include "americas/src/sub_story/game/stats/stats_145ea6690.h"

void sub_141d67620(struct s_141d67620_0 *a1)
{
    uint8_t local_48[16];
    uint128_t local_38;

    sub_145ea6690(local_48);
    if (a1->f0x0_32 != *(uint32_u *)local_48) {
        return;
    }
    if (a1->f0x4_32 == *(uint32_u *)&local_48[4]) {
        if (a1->f0x8_32 == *(uint32_u *)&local_48[8]) {
            if (a1->f0xc_32 == *(uint32_u *)&local_48[12]) {
                local_38 = 0;
                sub_145ac0360(&local_38, 0);
                *(uint128_t *)local_48 = 0;
                sub_145b52a10(local_48, 0);
                sub_1458c5a10(); return;
            }
        }
    }
    return;
}

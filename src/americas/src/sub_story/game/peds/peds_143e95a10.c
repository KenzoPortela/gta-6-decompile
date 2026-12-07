#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143e95a10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/stats/stats_1404f3640.h"
#include "americas/src/sub_story/game/system/system_1438fea10.h"
#include "americas/src/sub_story/game/system/system_143909240.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"

void sub_143e95a10(struct s_143e95a10_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;
    struct s_1450bc1b0_1 *v3;
    struct s_143e95a10_32 *v4;
    struct s_1438fea10_0 *v5;
    uint8_t local_20[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_1450bc1b0_1 *)sub_140350170(local_20);
        if (v3 != NULL) {
            v4 = *(ptr_u *)&g_149dc5d20;
            v5 = (struct s_1438fea10_0 *)sub_143909240(v4->f0x0_64, v4->f0x8_16, a2);
            if (v5 != NULL) {
                sub_1438fea10(v5, v3); return;
            }
        }
    }
    return;
}

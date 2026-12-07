#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143c38c90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/task/ai_140547ce0.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/peds/peds_1440d1930.h"

void sub_143c38c90(struct s_143c38c90_0 *a1, struct s_143c38c90_1 *a2, uint32_t a3)
{
    uint64_t v1, v2, v4, v5;
    struct s_143c38c90_32 *v3;
    struct s_1440d2b10_1 *v6;
    struct s_1440d2b10_0 *v7;
    uint8_t local_28[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_143c38c90_32 *)sub_140350170(local_28);
    if (v3 == NULL) {
        return;
    }
    v4 = a2->f0x0_64;
    v5 = a2->f0x8_64;
    *(uint64_u *)local_28 = v4;
    *(uint64_u *)&local_28[8] = v5;
    if (v4 == 0) {
        return;
    }
    v6 = (struct s_1440d2b10_1 *)sub_1407ba630(local_28);
    if (v6 != NULL) {
        v7 = (struct s_1440d2b10_0 *)sub_140548400(v3->f0x9c_32);
        if (v7 == NULL) {
            sub_14052a0c0(*(uint64_u *)&g_14ab56e30, v3, v3->f0xc0_16, 36, 1, 1, 1, 1, 5);
            v7 = (struct s_1440d2b10_0 *)sub_140548400(v3->f0x9c_32);
            if (v7 == NULL) {
                return;
            }
        }
        sub_1440d4180(v7, v6, a3); return;
    }
    return;
}

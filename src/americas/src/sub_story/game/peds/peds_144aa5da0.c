#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144aa5da0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

void sub_144aa5da0(struct s_144aa5da0_0 *a1, struct s_144aa5da0_1 *a2, uint32_t a3)
{
    uint64_t v1, v2, v4, v5;
    struct s_144aa5da0_32 *v3;
    struct s_144dc42f0_1 *v6;
    uint32_t v7, v8;
    uint8_t local_30[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_30 = v1;
    *(uint64_u *)&local_30[8] = v2;
    if (v1 == 0) {
        v3 = NULL;
    } else {
        v3 = (struct s_144aa5da0_32 *)sub_140d35050(local_30);
    }
    v4 = a2->f0x0_64;
    v5 = a2->f0x8_64;
    *(uint64_u *)local_30 = v4;
    *(uint64_u *)&local_30[8] = v5;
    if (v4 == 0) {
        return;
    }
    v6 = (struct s_144dc42f0_1 *)sub_140350170(local_30);
    if (((v6 == NULL) | (v3 == NULL)) == 0) {
        v7 = v3->f0x9c_32;
        if (sub_144dc4490(v7) != 0) {
            v8 = v7;
        } else {
            sub_14052a0c0(*(uint64_u *)&g_14ab56e30, v3, v3->f0xc0_16, 0x3000a, 1, 1, 1, 1, 5);
            v8 = v3->f0x9c_32;
        }
        sub_144dc42f0(sub_144dc4490(v8) + 32, v6, a3, 0, 2);
    }
    return;
}

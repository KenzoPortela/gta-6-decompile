#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142145dd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa120.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

int8_t sub_142145dd0(struct s_142145dd0_0 *a1, struct s_142145dd0_1 *a2)
{
    uint64_t v1, v2, v4, v5, v6, v9;
    struct s_142145dd0_32 *v3;
    struct s_144ffa120_0 *v7;
    struct s_142145dd0_33 *v8;
    uint8_t local_20[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = v2;
    if (v1 == 0) {
        v3 = NULL;
    } else {
        v3 = (struct s_142145dd0_32 *)sub_14526e340(local_20);
    }
    v4 = a2->f0x0_64;
    v5 = a2->f0x8_64;
    *(uint64_u *)local_20 = v4;
    *(uint64_u *)&local_20[8] = v5;
    if (v4 == 0) {
        return 0;
    }
    v6 = sub_140350170(local_20);
    if (v3 == NULL || v6 == 0) {
        return 0;
    }
    v7 = (struct s_144ffa120_0 *)sub_144f20050(v3->f0x9c_32);
    if (v7 != NULL) {
        v8 = (struct s_142145dd0_33 *)sub_144ffa120(v7, v6);
        if (v8 != NULL) {
            v9 = sub_144fd5390(v8->f0x50_32);
            if ((uint8_t)v9 != 0) {
                return 1;
            }
        }
    }
    return 0;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144bcaed0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/network/network_1400fabc0.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/task/ai_144beb4b0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_144bcaed0(struct s_144bcaed0_0 *a1)
{
    struct s_144bcaed0_32 *v1;
    uint64_t v2, v3, v5, v6, v7, v8;
    struct s_144beb4b0_1 *v4;
    uint8_t local_20[16];

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x6a3df5ed54c0f230;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144bcaed0_32 *)a1->f0x0_64;
    v2 = v1->f0x10_64;
    v3 = v1->f0x18_64;
    *(uint64_u *)local_20 = v2;
    *(uint64_u *)&local_20[8] = v3;
    if (v2 == 0) {
        v4 = NULL;
    } else {
        v4 = (struct s_144beb4b0_1 *)sub_140350170(local_20);
        v1 = (struct s_144bcaed0_32 *)a1->f0x0_64;
    }
    v5 = v1->f0x0_64;
    v6 = v1->f0x8_64;
    *(uint64_u *)local_20 = v5;
    *(uint64_u *)&local_20[8] = v6;
    if (v5 == 0) {
        v7 = 0;
    } else {
        v7 = sub_140350170(local_20);
    }
    v8 = sub_144beb4b0(v7, v4);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v8;
    return sub_144d9dab0(&g_14aad44e0);
}

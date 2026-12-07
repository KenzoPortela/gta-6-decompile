#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144bc6b20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/peds/peds_1439a0340.h"
#include "americas/src/sub_story/game/task/ai_144bed600.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"
#include "americas/src/sub_story/game/peds/peds_1452e3590.h"

uint64_t sub_144bc6b20(struct s_144bc6b20_0 *a1)
{
    struct s_144bc6b20_32 *v1;
    uint64_t v2, v3, v5, v6, v8;
    struct s_1439a4d80_2 *v4;
    struct s_1452e3590_0 *v7;
    uint8_t local_20[16];

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xab7822dc01a10f2d;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144bc6b20_32 *)a1->f0x0_64;
    v2 = v1->f0x10_64;
    v3 = v1->f0x18_64;
    *(uint64_u *)local_20 = v2;
    *(uint64_u *)&local_20[8] = v3;
    if (v2 == 0) {
        v4 = NULL;
    } else {
        v4 = (struct s_1439a4d80_2 *)sub_14526e340(local_20);
        v1 = (struct s_144bc6b20_32 *)a1->f0x0_64;
    }
    v5 = v1->f0x0_64;
    v6 = v1->f0x8_64;
    *(uint64_u *)local_20 = v5;
    *(uint64_u *)&local_20[8] = v6;
    if (v5 == 0) {
        v7 = NULL;
    } else {
        v7 = (struct s_1452e3590_0 *)sub_14526e340(local_20);
    }
    v8 = sub_144bef510(v7, v4);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v8;
    return sub_144d9dab0(&g_14aad44e0);
}

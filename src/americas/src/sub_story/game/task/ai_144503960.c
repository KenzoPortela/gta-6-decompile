#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144503960.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_14020ab20.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/task/ai_144515620.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

uint64_t sub_144503960(struct s_144503960_0 *a1)
{
    struct s_144503960_32 *v1;
    uint32_t v2;
    uint64_t v3, v4, v6;
    struct s_14504fd40_0 *v5;
    uint8_t local_20[16];

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xa062b76b21937a68;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144503960_32 *)a1->f0x0_64;
    v2 = v1->f0x10_32;
    v3 = v1->f0x0_64;
    v4 = v1->f0x8_64;
    *(uint64_u *)local_20 = v3;
    *(uint64_u *)&local_20[8] = v4;
    if (v3 == 0) {
        v5 = NULL;
    } else {
        v5 = (struct s_14504fd40_0 *)sub_14526e340(local_20);
    }
    v6 = sub_144515620(v5, v2);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v6;
    return sub_144d9dab0(&g_14aad44e0);
}

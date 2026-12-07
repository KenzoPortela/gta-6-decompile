#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143e82fa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_14020ab20.h"
#include "americas/src/sub_story/game/network/network_1420a0320.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/network/network_143eb8810.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

uint64_t sub_143e82fa0(struct s_143e82fa0_0 *a1)
{
    struct s_143e82fa0_32 *v1;
    uint32_t v2;
    uint64_t v3, v4;
    struct s_1420a0320_0 *v5;
    uint8_t local_18[16];

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xde5e897c76041647;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143e82fa0_32 *)a1->f0x0_64;
    v2 = v1->f0x10_32;
    v3 = v1->f0x0_64;
    v4 = v1->f0x8_64;
    *(uint64_u *)local_18 = v3;
    *(uint64_u *)&local_18[8] = v4;
    if (v3 == 0) {
        v5 = NULL;
    } else {
        v5 = (struct s_1420a0320_0 *)sub_14526e340(local_18);
    }
    sub_143eb8810(v5, v2 != 0);
    return sub_144d9dab0(&g_14aad44e0);
}

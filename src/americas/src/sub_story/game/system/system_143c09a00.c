#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143c09a00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/script/script_143c30cd0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_143c09a00(struct s_143c09a00_0 *a1)
{
    struct s_143c09a00_32 *v1;
    uint64_t v2, v3;
    struct s_143c30cd0_1 *v4;
    uint32_t v5;
    uint8_t local_20[16];

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x191d55e268d66bae;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143c09a00_32 *)a1->f0x0_64;
    v2 = v1->f0x0_64;
    v3 = v1->f0x8_64;
    *(uint64_u *)local_20 = v2;
    *(uint64_u *)&local_20[8] = v3;
    if (v2 == 0) {
        v4 = NULL;
    } else {
        v4 = (struct s_143c30cd0_1 *)sub_140350170(local_20);
    }
    sub_143c30cd0(local_20, v4);
    v5 = *(uint32_u *)local_20;
    *(uint64_u *)a1->f0x8_64 = 0;
    *(uint32_u *)a1->f0x8_64 = v5;
    return sub_144d9dab0(&g_14aad44e0);
}

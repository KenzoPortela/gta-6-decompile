#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144bcda20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/task/ai_140fdf4b0.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"
#include "americas/src/sub_story/game/scene/scene_145e8f2c0.h"

uint64_t sub_144bcda20(struct s_144bcda20_0 *a1)
{
    struct s_144bcda20_32 *v1;
    uint64_t v2, v3;
    struct s_140fe08b0_0 *v4;
    uint128_t v5;
    uint8_t local_18[16];

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x6fc6758e4241eb7c;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144bcda20_32 *)a1->f0x0_64;
    v2 = v1->f0x0_64;
    v3 = v1->f0x8_64;
    *(uint64_u *)local_18 = v2;
    *(uint64_u *)&local_18[8] = v3;
    if (v2 != 0) {
        v4 = (struct s_140fe08b0_0 *)sub_14526e340(local_18);
    } else {
        v4 = NULL;
    }
    v5 = sub_145e8f2c0(v4);
    *(uint64_u *)a1->f0x8_64 = 0;
    *(uint32_u *)a1->f0x8_64 = v5;
    return sub_144d9dab0(&g_14aad44e0);
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1444c6710.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/scene/scene_1444e1ea0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"

uint64_t sub_1444c6710(struct s_1444c6710_0 *a1)
{
    struct s_1444c6710_32 *v1;
    uint32_t v2, v3, v4, v5, v6;
    uint64_t v7, v8;
    struct s_1450caf90_0 *v9;
    uint8_t local_58[16];

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x21421d81c64b00b;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_1444c6710_32 *)a1->f0x0_64;
    v2 = v1->f0x38_32;
    v3 = v1->f0x30_32;
    v4 = v1->f0x28_32;
    v5 = v1->f0x40_32;
    v6 = v1->f0x20_32;
    v7 = v1->f0x10_64;
    v8 = v1->f0x18_64;
    *(uint64_u *)local_58 = v7;
    *(uint64_u *)&local_58[8] = v8;
    if (v7 == 0) {
        v9 = NULL;
    } else {
        v9 = (struct s_1450caf90_0 *)sub_140350170(local_58);
        v1 = (struct s_1444c6710_32 *)a1->f0x0_64;
    }
    *(uint128_t *)local_58 = *(uint128_u *)v1;
    sub_1444e50d0(local_58, v9, v6, v4, v3, v2, v5);
    return sub_144d9dab0(&g_14aad44e0);
}

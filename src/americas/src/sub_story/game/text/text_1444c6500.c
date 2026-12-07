#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1444c6500.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/scene/scene_1444e1ea0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"

uint64_t sub_1444c6500(struct s_1444c6500_0 *a1)
{
    struct s_1444c6500_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8;
    uint64_t v9, v10;
    struct s_1450caf90_0 *v11;
    uint8_t local_78[16];

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x7bbff09d6fe42966;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_1444c6500_32 *)a1->f0x0_64;
    v2 = v1->f0x48_32;
    v3 = v1->f0x40_32;
    v4 = v1->f0x38_32;
    v5 = v1->f0x30_32;
    v6 = v1->f0x50_32;
    v7 = v1->f0x28_32;
    v8 = v1->f0x20_32;
    v9 = v1->f0x10_64;
    v10 = v1->f0x18_64;
    *(uint64_u *)local_78 = v9;
    *(uint64_u *)&local_78[8] = v10;
    if (v9 == 0) {
        v11 = NULL;
    } else {
        v11 = (struct s_1450caf90_0 *)sub_140350170(local_78);
        v1 = (struct s_1444c6500_32 *)a1->f0x0_64;
    }
    *(uint128_t *)local_78 = *(uint128_u *)v1;
    sub_1444e5740(local_78, v11, v8 != 0, v7, v5, v4, v3, v2, v6);
    return sub_144d9dab0(&g_14aad44e0);
}

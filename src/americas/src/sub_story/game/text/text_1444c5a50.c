#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1444c5a50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/scene/scene_1444e1ea0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

uint64_t sub_1444c5a50(struct s_1444c5a50_0 *a1)
{
    struct s_1444c5a50_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t v5, v6, v8, v9;
    struct s_145224ba0_1 *v7;
    struct s_1444e77e0_0 *v10;
    uint8_t local_38[16];

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0xce08ad99dbe913d0;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_1444c5a50_32 *)a1->f0x0_64;
    v2 = v1->f0x30_32;
    v3 = v1->f0x28_32;
    v4 = v1->f0x20_32;
    v5 = v1->f0x10_64;
    v6 = v1->f0x18_64;
    *(uint64_u *)local_38 = v5;
    *(uint64_u *)&local_38[8] = v6;
    if (v5 == 0) {
        v7 = NULL;
    } else {
        v7 = (struct s_145224ba0_1 *)sub_140350170(local_38);
        v1 = (struct s_1444c5a50_32 *)a1->f0x0_64;
    }
    v8 = v1->f0x0_64;
    v9 = v1->f0x8_64;
    *(uint64_u *)local_38 = v8;
    *(uint64_u *)&local_38[8] = v9;
    if (v8 == 0) {
        v10 = NULL;
    } else {
        v10 = (struct s_1444e77e0_0 *)sub_14526e340(local_38);
    }
    sub_1444e77e0(v10, v7, v4, v3, v2 != 0);
    return sub_144d9dab0(&g_14aad44e0);
}

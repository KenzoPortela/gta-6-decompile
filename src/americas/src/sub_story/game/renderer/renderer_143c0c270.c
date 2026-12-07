#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143c0c270.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_14020ab20.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b9610.h"
#include "americas/src/sub_story/game/renderer/renderer_14194b660.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/script/script_143c2ddf0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_143c0c270(struct s_143c0c270_0 *a1)
{
    struct s_143c0c270_32 *v1;
    uint32_t v2, v6;
    uint64_t v3, v4;
    struct s_14194bb90_1 *v5;
    uint8_t local_28[16];

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x966bc4a9f574fc6;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_143c0c270_32 *)a1->f0x0_64;
    v2 = v1->f0x10_32;
    v3 = v1->f0x0_64;
    v4 = v1->f0x8_64;
    *(uint64_u *)local_28 = v3;
    *(uint64_u *)&local_28[8] = v4;
    if (v3 == 0) {
        v5 = NULL;
    } else {
        v5 = (struct s_14194bb90_1 *)sub_140350170(local_28);
    }
    sub_143c2de30(local_28, v5, v2);
    v6 = *(uint32_u *)local_28;
    *(uint64_u *)a1->f0x8_64 = 0;
    *(uint32_u *)a1->f0x8_64 = v6;
    return sub_144d9dab0(&g_14aad44e0);
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_144504b70.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/camera/camera_1440f9030.h"
#include "americas/src/sub_story/game/frontend/frontend_1444ff800.h"
#include "americas/src/sub_story/game/task/ai_1445147c0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_144504b70(struct s_144504b70_0 *a1)
{
    struct s_144504b70_32 *v1;
    uint64_t v2, v3, v5;
    struct s_1440f9030_1 *v4;
    uint8_t local_18[16];

    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x45cf7a3b32d3d988;
    }
    sub_140004b40(&g_14aad44e0);
    v1 = (struct s_144504b70_32 *)a1->f0x0_64;
    v2 = v1->f0x8_64;
    v3 = v1->f0x10_64;
    *(uint64_u *)local_18 = v2;
    *(uint64_u *)&local_18[8] = v3;
    if (v2 == 0) {
        v4 = NULL;
    } else {
        v4 = (struct s_1440f9030_1 *)sub_140350170(local_18);
        v1 = (struct s_144504b70_32 *)a1->f0x0_64;
    }
    v5 = sub_1445147c0(v1->f0x0_8, v4);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v5;
    return sub_144d9dab0(&g_14aad44e0);
}

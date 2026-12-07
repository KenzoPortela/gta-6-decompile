#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1457d4300.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/frontend/frontend_140067900.h"
#include "americas/src/sub_story/game/network/network_140300830.h"
#include "americas/src/sub_story/game/audio/audio_1403e0260.h"
#include "americas/src/sub_story/game/task/ai_1406b8080.h"
#include "americas/src/sub_story/game/system/system_140f345e0.h"
#include "americas/src/sub_story/game/stats/stats_1418b0370.h"
#include "americas/src/sub_story/game/scene/scene_144131270.h"
#include "americas/src/sub_story/game/audio/audio_1453752a0.h"
#include "americas/src/sub_story/game/stats/stats_1457d4460.h"

void sub_1457d4300(struct s_1457d4300_0 *a1, struct s_1457d4300_1 *a2, uint64_t a3, float a4, uint64_t a5, uint32_t a6, uint64_t a7, uint8_t a8)
{
    uint32_t v1, v8;
    struct s_1457d4300_32 *v2;
    uint64_t v3, v4, v5, v6, v9, v10, v11;
    struct class_1462f7170 *v7;
    struct s_1457d4460_2 *v12;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint8_t local_78[16];

    v1 = a6;
    v2 = (struct s_1457d4300_32 *)a7;
    v3 = a5;
    local_90 = a3;
    if (v2 == NULL) {
        v4 = 0xffff00000000;
        v5 = 0;
        v6 = 0xffff000000000000;
    } else if (v2->f0x20_16 == 0) {
        v4 = 0xffff00000000;
        v5 = 0;
        v6 = 0xffff000000000000;
    } else {
        v7 = (struct class_1462f7170 *)sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64)));
        v8 = *(uint32_u *)(((char *)(sub_140300cf0(((void *)(v2->f0x18_64)), v2->f0x20_16, 0))) + 48);
        ((struct class_1462f7170 *)(v7))->vf35(((struct s_1402c5990_0 *)(&local_80)), v8, 0, 0);
        v9 = local_80;
        v4 = v9 & 0xffff00000000;
        v5 = (uint32_t)v9;
        v6 = v9 & 0xffff000000000000;
    }
    v10 = a2->f0x160_64;
    v11 = v4 | v5 | v6;
    sub_1453752a0(((struct s_1406b7ae0_0 *)(a2)), ((struct s_1402c5990_0 *)(&local_88)));
    v12 = (struct s_1457d4460_2 *)sub_140f356d0(((struct s_1406b7ae0_0 *)(a2)));
    sub_1406b8080(((struct s_1406b7ae0_0 *)(a2)), local_78);
    sub_1457d4460(a1, local_78, v12, local_88, v10, local_90, a4, v3, v1, v11, a8);
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140d83260.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/stats/stats_1407e3090.h"
#include "americas/src/sub_story/game/audio/audio_140d83380.h"
#include "americas/src/sub_story/game/network/network_141471ab0.h"
#include "americas/src/sub_story/game/stats/stats_144dd30d0.h"
#include "americas/src/sub_story/game/task/ai_1453df200.h"

void sub_140d83260(struct s_140d83260_0 *a1)
{
    uint128_t v1;
    uint8_t v2, v6;
    uint32_t v3, v9, v10;
    struct s_140d83260_33 *v4;
    void *v5;
    struct s_1407e3090_0 *v7;
    struct s_140d83260_34 *v8;
    uint8_t local_78[32];
    uint8_t local_58[40];

    if ((a1->f0xa0_8 & 8) != 0) {
        return;
    }
    if (sub_140d83380(a1->f0x30_32) != 0) {
        v1 = *(uint128_t *)a1;
        v2 = a1->f0xa0_8;
        v3 = *(uint32_u *)(sub_140d83380(a1->f0x30_32) + 156);
        v4 = (struct s_140d83260_33 *)sub_144dd30d0(v3);
        if (v4 != NULL) {
            v5 = (void *)(v4->f0x8_64 & 0xfffffffffffffff0);
            v6 = *(uint8_t *)(v5 + 48);
            v7 = (struct s_1407e3090_0 *)sub_1453df200(v6);
            if (v7 != NULL) {
                v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v6 << 3));
                v9 = (uint32_t)(((uint64_t)v5 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
                v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
                *(ptr_u *)local_78 = local_58;
                *(uint8_t *)local_58 = v2 & 1;
                *(uint128_t *)&local_58[16] = v1;
                *(ptr_u *)&local_78[8] = (void *)sub_141471ab0;
                *(uint32_u *)&local_58[32] = (((uint32_t)v6 & 0x1f) << 17) | v9 | ((v10 << 5) & 0xffc00000);
                *(ptr_u *)&local_78[16] = (void *)sub_1405591b0;
                *(uint32_u *)&local_58[36] = 0;
                *(ptr_u *)&local_78[24] = (void *)sub_140004380;
                sub_1407e3090(v7, v5, 0xe68a4a98, local_78);
            }
        }
    }
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144128190.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/stats/stats_1407e3090.h"
#include "americas/src/sub_story/game/system/system_140ac0700.h"
#include "americas/src/sub_story/game/scene/scene_144128260.h"
#include "americas/src/sub_story/game/stats/stats_144dd30d0.h"
#include "americas/src/sub_story/game/task/ai_1453df200.h"

void sub_144128190(uint32_t a1)
{
    struct s_144128190_32 *v1;
    void *v2;
    uint8_t v3;
    struct s_1407e3090_0 *v4;
    struct s_144128190_33 *v5;
    uint32_t v6, v7;
    uint8_t local_3c[12];
    uint8_t local_30[32];

    v1 = (struct s_144128190_32 *)sub_144dd30d0(a1);
    if (v1 != NULL) {
        v2 = (void *)(v1->f0x8_64 & 0xfffffffffffffff0);
        v3 = *(uint8_t *)(v2 + 48);
        v4 = (struct s_1407e3090_0 *)sub_1453df200(v3);
        if (v4 != NULL) {
            v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v3 << 3));
            v6 = (uint32_t)(((uint64_t)v2 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
            v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
            *(ptr_u *)local_30 = local_3c;
            *(ptr_u *)&local_30[8] = (void *)sub_144128260;
            *(uint32_u *)&local_3c[4] = (((uint32_t)v3 & 0x1f) << 17) | v6 | ((v7 << 5) & 0xffc00000);
            *(ptr_u *)&local_30[16] = (void *)sub_140ac0700;
            *(uint32_u *)&local_3c[8] = 0;
            *(ptr_u *)&local_30[24] = (void *)sub_140004380;
            sub_1407e3090(v4, v2, 0xe41402ca, local_30);
        }
    }
    return;
}

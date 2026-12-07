#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145decc00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/stats/stats_1407e3090.h"
#include "americas/src/sub_story/game/system/system_140ac0700.h"
#include "americas/src/sub_story/game/scene/scene_141014620.h"
#include "americas/src/sub_story/game/streaming/streaming_141479c40.h"
#include "americas/src/sub_story/game/scene/scene_144123500.h"
#include "americas/src/sub_story/game/task/ai_1453df200.h"

uint64_t sub_145decc00(struct s_145decc00_0 *a1)
{
    struct s_145decc00_32 *v1;
    uint8_t v2;
    struct s_1407e3090_0 *v3;
    struct s_145decc00_33 *v4;
    uint32_t v5, v6;
    uint8_t local_3c[12];
    uint8_t local_30[32];

    v1 = (struct s_145decc00_32 *)sub_141014680(a1->f0xa8_64);
    if (v1 != NULL) {
        v2 = v1->f0x30_8;
        v3 = (struct s_1407e3090_0 *)sub_1453df200(v2);
        if (v3 == NULL) {
            v1 = (struct s_145decc00_32 *)v3;
        } else {
            v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3));
            v5 = (uint32_t)(((uint64_t)v1 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
            v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
            *(ptr_u *)local_30 = local_3c;
            *(ptr_u *)&local_30[8] = (void *)sub_144123e20;
            *(uint32_u *)&local_3c[4] = (((uint32_t)v2 & 0x1f) << 17) | v5 | ((v6 << 5) & 0xffc00000);
            *(ptr_u *)&local_30[16] = (void *)sub_140ac0700;
            *(uint32_u *)&local_3c[8] = 0;
            *(ptr_u *)&local_30[24] = (void *)sub_140004380;
            v1 = (struct s_145decc00_32 *)sub_1407e3090(v3, v1, 0x86618e11, local_30);
        }
    }
    return (uint64_t)v1;
}

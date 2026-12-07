#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144550650.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/stats/stats_1407e3090.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/renderer/renderer_144550720.h"
#include "americas/src/sub_story/game/task/ai_1453df200.h"

void sub_144550650(struct s_144550650_0 *a1, uint8_t a2, uint32_t a3)
{
    uint8_t v1;
    struct s_1407e3090_0 *v2;
    struct s_144550650_32 *v3;
    uint32_t v4, v5;
    uint8_t local_58[24];
    uint8_t local_40[32];

    v1 = a1->f0x30_8;
    v2 = (struct s_1407e3090_0 *)sub_1453df200(v1);
    if (v2 != NULL) {
        v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3));
        v4 = (uint32_t)(((uint64_t)a1 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        *(ptr_u *)local_40 = local_58;
        *(uint8_t *)local_58 = a2;
        *(uint32_u *)&local_58[4] = a3;
        *(ptr_u *)&local_58[8] = a1;
        *(ptr_u *)&local_40[8] = (void *)sub_144550720;
        *(uint32_u *)&local_58[16] = (((uint32_t)v1 & 0x1f) << 17) | v4 | ((v5 << 5) & 0xffc00000);
        *(ptr_u *)&local_40[16] = (void *)sub_141b7b630;
        *(uint32_u *)&local_58[20] = 0;
        *(ptr_u *)&local_40[24] = (void *)sub_140004380;
        sub_1407e3090(v2, a1, 0x2c719ad, local_40);
    }
    return;
}

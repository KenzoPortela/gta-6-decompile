#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14570fd80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/stats/stats_1407e3090.h"
#include "americas/src/sub_story/game/task/ai_1453df200.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"
#include "americas/src/sub_story/game/physics/physics_145a03b80.h"
#include "americas/src/sub_story/game/animation/animation_145baba50.h"

void sub_14570fd80(struct s_14570fd80_0 *a1)
{
    uint8_t v1;
    struct s_1407e3090_0 *v2;
    struct s_14570fd80_32 *v3;
    uint32_t v4, v5;
    uint8_t local_3c[12];
    uint8_t local_30[32];

    v1 = a1->f0x30_8;
    v2 = (struct s_1407e3090_0 *)sub_1453df200(v1);
    if (v2 != NULL) {
        v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3));
        v4 = (uint32_t)(((uint64_t)a1 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        *(ptr_u *)local_30 = local_3c;
        *(ptr_u *)&local_30[8] = (void *)sub_145a03b80;
        *(uint32_u *)&local_3c[4] = (((uint32_t)v1 & 0x1f) << 17) | v4 | ((v5 << 5) & 0xffc00000);
        *(ptr_u *)&local_30[16] = (void *)sub_145baba50;
        *(uint32_u *)&local_3c[8] = 0;
        *(ptr_u *)&local_30[24] = (void *)sub_145955790;
        sub_1407e3090(v2, a1, 0x1768e45c, local_30);
    }
    return;
}

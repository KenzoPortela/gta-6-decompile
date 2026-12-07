#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1444d1da0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/task/ai_14040ae40.h"
#include "americas/src/sub_story/game/network/network_141ca4790.h"
#include "americas/src/sub_story/game/stats/stats_1444d1cf0.h"
#include "americas/src/sub_story/game/stats/stats_1444d1f10.h"
#include "americas/src/sub_story/game/task/ai_144b6f3f0.h"
#include "americas/src/sub_story/game/task/ai_144b78880.h"
#include "americas/src/sub_story/game/task/ai_144b78a70.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

void sub_1444d1da0(struct s_1444d1da0_0 *a1, struct s_1444d1da0_1 *a2, uint8_t a3)
{
    uint64_t v1, v2, v8, v10, v11;
    struct s_1444d1da0_32 *v3;
    struct s_144b786a0_0 *v4;
    v256_t v5, v6, v7;
    uint32_t v9;
    struct s_144b786a0_1 *v12;
    uint8_t local_2d8[16];
    uint8_t local_2c8[457];
    uint8_t local_b8[128];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_2c8 = v1;
    *(uint64_u *)&local_2c8[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_1444d1da0_32 *)sub_14526e340(((struct s_1404372d0_0 *)(local_2c8)));
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_144b786a0_0 *)sub_144eb7510(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v3->f0x9c_32) + 1616))), 222);
    if (v4 == NULL) {
        return;
    }
    v5 = *(v256_u *)(((char *)((void *)a2)) + 8);
    v6 = *(v256_u *)(((char *)((void *)a2)) + 40);
    v7 = *(v256_u *)(((char *)((void *)a2)) + 72);
    *(v256_u *)&local_b8[96] = *(v256_u *)(((char *)((void *)a2)) + 96);
    *(v256_u *)&local_b8[72] = v7;
    *(v256_u *)&local_b8[40] = v6;
    *(v256_u *)&local_b8[8] = v5;
    v8 = a2->f0x0_64;
    ((struct class_14666b770 *)((struct class_14666b770 *)local_2c8))->ctor_2();
    *(uint64_u *)local_b8 = v8;
    sub_144b78880(((struct s_144b78880_0 *)(local_b8)), ((struct s_144b78880_1 *)(local_2c8)));
    if ((uint32_t)(v8 >> 32) == 2) {
        v9 = a2->f0x20_32;
        if ((uint8_t)sub_141ca4790(v9, 0) == 0) {
            return;
        }
        if (*(uint32_u *)&local_2c8[128] != v9) {
            *(uint32_u *)&local_2c8[128] = v9;
        }
    }
    sub_144b78800(v4, (uint32_t)v8);
    v10 = a2->f0x44_64;
    v11 = a2->f0x4c_64;
    *(uint64_u *)local_2d8 = v10;
    *(uint64_u *)&local_2d8[8] = v11;
    if (v10 != 0) {
        v12 = (struct s_144b786a0_1 *)sub_140350170(((struct s_1404372d0_0 *)(local_2d8)));
        if (v12 != NULL) {
            sub_144b786a0(v4, v12);
        }
    }
    if (*(uint8_t *)&local_2c8[456] != a3) {
        *(uint8_t *)&local_2c8[456] = a3;
    }
    sub_144b78a70(((struct s_144b78a70_0 *)(v4)), ((struct s_144b78a70_1 *)(local_2c8)), (uint32_t)(v8 >> 32) == -1);
    return;
}

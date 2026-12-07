#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145b91c60.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/stats/stats_140350170.h"
#include "americas/src/sub_story/game/scene/scene_141da5d80.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

int32_t sub_145b91c60(uint64_t a1, struct s_145b91c60_1 *a2, struct s_145b91c60_2 *a3, struct s_145b91c60_3 *a4)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9;
    uint8_t local_28[16];

    v1 = a2->f0x0_64;
    v2 = a2->f0x8_64;
    *(uint64_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = v2;
    if (v1 != 0) {
        v3 = sub_14526e340(local_28);
        a1 = (uint32_t)a1;
    } else {
        v3 = 0;
    }
    v4 = a3->f0x0_64;
    v5 = a3->f0x8_64;
    *(uint64_u *)local_28 = v4;
    *(uint64_u *)&local_28[8] = v5;
    if (v4 != 0) {
        v6 = sub_140350170(local_28);
        a1 = (uint32_t)a1;
    } else {
        v6 = 0;
    }
    v7 = a4->f0x0_64;
    v8 = a4->f0x8_64;
    *(uint64_u *)local_28 = v7;
    *(uint64_u *)&local_28[8] = v8;
    if (v7 != 0) {
        v9 = sub_140350170(local_28);
        a1 = (uint32_t)a1;
    } else {
        v9 = 0;
    }
    return sub_141da5d80(a1, v3, v6, v9);
}

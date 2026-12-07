#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141310470.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/camera/camera_14002c7f0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/animation/animation_14011c5a0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/stats/stats_14026adf0.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/peds/peds_141fa4460.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1428552d0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"

void sub_141310470(struct s_141310470_0 *a1)
{
    struct s_141310470_32 *v1;
    struct s_141310470_33 *v2;
    uint32_t v3, v6;
    uint64_t v4, v5;
    struct class_1462b03e0 *v7;
    uint8_t local_100[16];
    uint8_t local_f0[224];

    v1 = (struct s_141310470_32 *)sub_14026adf0(a1, 1);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_141310470_33 *)a1->f0x38_64;
    if (v2 != NULL) {
        v3 = v2->f0x1cc_32;
        if (v3 != -1) {
            if ((uint8_t)sub_142857ee0(((struct s_14002cd70_36 *)(*(uint64_u *)&g_14aad3cd0)), v3, 0, 0) == 0) {
                sub_1405876f0(((void *)(a1->f0x38_64)));
            }
        }
    }
    a1->f0xd8_8 = 255;
    v4 = v1->f0x0_64;
    v5 = v1->f0x8_64;
    v6 = *(uint32_u *)a1->f0x50_64;
    *(uint32_u *)local_100 = v4;
    *(uint32_u *)&local_100[4] = (uint32_t)(v4 >> 32);
    *(uint32_u *)&local_100[8] = v5;
    *(uint32_u *)&local_100[12] = (uint32_t)(v5 >> 32);
    ((struct class_146255580 *)((struct class_146255580 *)local_f0))->ctor(local_100, v6, 0, 255);
    v7 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
    v7->vt->vf1(v7, local_f0, 0, 0);
    ((struct class_146209880 *)((struct class_146209880 *)local_f0))->dtor();
    return;
}

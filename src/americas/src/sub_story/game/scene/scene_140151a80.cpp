#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140151a80.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/task/ai_1401516f0.h"
#include "americas/src/sub_story/game/peds/peds_140151770.h"
#include "americas/src/sub_story/game/task/ai_140151920.h"
#include "americas/src/sub_story/game/audio/audio_14087aa80.h"
#include "americas/src/sub_story/game/peds/peds_143cb2460.h"
#include "americas/src/sub_story/game/stats/stats_14501d330.h"
#include "americas/src/sub_story/game/task/ai_14501d4d0.h"
#include "americas/src/sub_story/game/audio/audio_145290580.h"
#include "americas/src/sub_story/game/scene/scene_145449c80.h"

void sub_140151a80(struct s_140151a80_0 *a1, struct s_140151a80_1 *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    v1 = a1->f0x9c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0xa0_64;
        v3 = ((uint64_t)v1 << 4) + (uint64_t)v2;
        do {
            ((fn_t)*(uint64_u *)(((char *)(v2)) + 8))(*(uint64_u *)v2);
            v2 = ((char *)(v2)) + 16;
        } while ((uint64_t)v2 != v3);
    }
    ((struct class_1465288d0 *)((struct class_1465288d0 *)a2))->vf2();
    a2->f0x8_64 = 0;
    return;
}

void sub_140151ad0(struct s_140151ad0_0 *a1, uint64_t a2)
{
    struct s_140151ad0_33 *v1;
    struct s_140151ad0_34 *v2;
    uint32_t v3;

    if ((int32_t)a1->f0x4_32 >= 77) {
        v1 = ((struct s_140151770_33 *)(*(ptr_u *)(a1->f0x8_64 + 608)));
        if (__builtin_expect(!!(v1 != NULL && v1->f0x10_64 != 0), 0)) {
            v2 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aaf58));
            v3 = (a2 - v2->f0x0_64) / v2->f0x8_32;
            sub_143cb2580(v1, v3); return;
        }
    }
    return;
}

void class_1465288d0::vf2()
{
    uint64_t v1;
    void *v2;

    v1 = this->f0x8_64;
    v2 = (void *)(v1 & 0xfffffffffffffff0);
    if (__builtin_expect(!!(*(int32_u *)(((char *)(v2)) + 180) > -1), 0)) {
        sub_145290d00(((struct class_1462e6bf0 *)(v2)), 1, 1);
        sub_14087aa80(this->f0x8_64);
        v1 = this->f0x8_64;
    }
    sub_140151b60(v1); return;
}

void sub_140151b60(uint64_t a1)
{
    void *v1;

    v1 = (void *)(a1 & 0xfffffffffffffff0);
    if (__builtin_expect(!!(*(uint16_u *)(((char *)(v1)) + 194) == 11), 0)) {
        if ((uint8_t)sub_145449c80(((struct s_142362d70_32 *)(*(uint64_u *)&g_1499aad30)), *(uint32_u *)(((char *)(v1)) + 156)) == 0) {
            return;
        }
    }
    ((struct class_1462e6510 *)((struct class_1462e6510 *)v1))->class_14633e180__vf64_off1(3);
    sub_14501d4d0(((struct class_1462e6510 *)(v1))); return;
}

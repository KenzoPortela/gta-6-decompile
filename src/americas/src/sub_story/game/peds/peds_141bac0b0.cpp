#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141bac0b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/scene/scene_140070400.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14008e810.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/peds/peds_1401bd0a0.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/network/network_140269d30.h"
#include "americas/src/sub_story/game/system/system_1410bf0a0.h"
#include "americas/src/sub_story/game/peds/peds_141b2abe0.h"
#include "americas/src/sub_story/game/streaming/streaming_141b61ad0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"
#include "americas/src/sub_story/game/stats/stats_14589b9b0.h"
#include "americas/src/sub_story/game/network/network_14589ba20.h"
#include "americas/src/sub_story/game/network/network_14589bac0.h"
#include "americas/src/sub_story/game/peds/peds_14589bbd0.h"

void sub_141bac0b0(struct class_146333ee0 *a1)
{
    uint32_t v1, v4, v5, v7, v8;
    void *v2, *v3;
    struct class_14633d7c0 *v6;

    sub_141bac1e0(a1);
    v1 = a1->f0x344_32;
    v2 = ((char *)((void *)a1)) + 832;
    v3 = (void *)a1->f0x350_64;
    v4 = v1;
    while (v4 != 0) {
        if (*(uint32_u *)v3 != 0) {
            *(uint32_u *)v3 = 0;
            v5 = a1->f0x344_32 - 1;
            a1->f0x344_32 = v5;
            v4 = v5;
        }
        v3 = ((char *)(v3)) + 64;
    }
    sub_14589ba20(((struct s_14589b9b0_0 *)(v2)));
    sub_1401bd0a0(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 2008)));
    sub_14589b9b0(((struct s_14589b9b0_0 *)(v2)));
    v6 = (struct class_14633d7c0 *)a1->f0x2f0_64;
    if (v6 != NULL) {
        v7 = atomic_add32((uint64_t)&v6->f0x8_32, 0xffffffff);
        if (v7 == 1) {
            v6->vt->vf1(v6);
            v8 = atomic_add32((uint64_t)&v6->f0xc_32, 0xffffffff);
            if (v8 == 1) {
                v6->vt->vf2(v6);
            }
        }
    }
    sub_141bac170(((struct s_141b61ad0_0 *)(((char *)((void *)a1)) + 576)));
    ((struct class_1466c7160 *)((struct class_1466c7160 *)((uint64_t)a1 + 560)))->dtor();
    ((struct class_1466503a0 *)((struct class_1466503a0 *)a1))->dtor(); return;
}

void sub_141bac170(struct s_141bac170_0 *a1)
{
    struct s_141bac170_32 *v1;
    uint32_t v2;
    struct s_1450cb0e0_0 *v3;

    sub_141b61ad0(a1);
    v1 = (struct s_141bac170_32 *)a1->f0x88_64;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x30_32, 0xffffffff);
        if (v2 == 1) {
            sub_144e3f350(v1);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 64);
        }
    }
    v3 = (struct s_1450cb0e0_0 *)a1->f0x30_64;
    if (v3 != NULL) {
        sub_1450cb0e0(v3, ((char *)((void *)a1)) + 48);
    }
    a1->f0x30_64 = 0;
    a1->f0x14_64 = 4;
    return;
}

void sub_141bac1e0(struct class_146333ee0 *a1)
{
    struct class_1463cbb20 *v1;
    void *v2;
    struct s_141bac1e0_32 *v3;
    uint32_t v4, v10, v11;
    uint64_t v5;
    struct s_14589bac0_0 *v6;
    struct s_14589bac0_0 *v7;
    struct s_141bac1e0_33 *v8;
    struct class_14633d7c0 *v9;

    v1 = (struct class_1463cbb20 *)a1->f0x2f8_64;
    if (v1 != NULL) {
        v1->vt->vf0_deleting_dtor(v1, 1);
        a1->f0x2f8_64 = 0;
    }
    v2 = (void *)a1->f0x300_64;
    if (v2 != NULL) {
        v3 = ((struct s_1400189b0_35 *)(*(ptr_u *)v2));
        if (v3 != NULL) {
            v4 = atomic_add32((uint64_t)&v3->f0x10_32, 0xffffffff);
            if (v4 == 1) {
                VCALL(v3, 0)(v3, 1);
            }
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 8);
        a1->f0x300_64 = 0;
    }
    v5 = a1->f0x308_64;
    if (v5 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 64);
        a1->f0x308_64 = 0;
    }
    v6 = (struct s_14589bac0_0 *)a1->f0x310_64;
    if (v6 != NULL) {
        sub_14589bac0(v6);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 96);
        a1->f0x310_64 = 0;
    }
    v7 = (struct s_14589bac0_0 *)a1->f0x318_64;
    if (v7 != NULL) {
        sub_14589bac0(v7);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 96);
        a1->f0x318_64 = 0;
    }
    v8 = (struct s_141bac1e0_33 *)sub_1410bf0a0(((struct class_1462e6510 *)(a1->f0x10_64)), a1->f0x240_32);
    if (v8 != NULL) {
        v8->f0xa8_64 = 0;
        sub_14589bbd0(((char *)((void *)v8)) + 160, 0);
    }
    v9 = (struct class_14633d7c0 *)a1->f0x2f0_64;
    if (v9 != NULL) {
        v10 = atomic_add32((uint64_t)&v9->f0x8_32, 0xffffffff);
        if (v10 == 1) {
            v9->vt->vf1(v9);
            v11 = atomic_add32((uint64_t)&v9->f0xc_32, 0xffffffff);
            if (v11 == 1) {
                v9->vt->vf2(v9);
            }
        }
    }
    *(uint128_u *)(((char *)((void *)a1)) + 744) = 0;
    return;
}

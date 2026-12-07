#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1407dfcd0.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/task/ai_140062d40.h"
#include "americas/src/sub_story/game/task/ai_140062d70.h"
#include "americas/src/sub_story/game/task/ai_140062dd0.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/peds/peds_1401bc740.h"
#include "americas/src/sub_story/game/script/script_1403113e0.h"
#include "americas/src/sub_story/game/network/network_1403d2730.h"
#include "americas/src/sub_story/game/stats/stats_1404f3580.h"
#include "americas/src/sub_story/game/system/system_1407656c0.h"
#include "americas/src/sub_story/game/peds/peds_144e28db0.h"
#include "americas/src/sub_story/game/peds/peds_144e295e0.h"
#include "americas/src/sub_story/game/audio/audio_144ea3070.h"
#include "americas/src/sub_story/game/audio/audio_144edefa0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff1140.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff3740.h"

uint64_t sub_1407dfcd0(struct s_1407dfce0_0 *a1, struct s_1407dfce0_1 *a2)
{
    return ((uint64_t)(sub_1407dfce0(a1, a2)));
}

struct class_146678980 *sub_1407dfce0(struct s_1407dfce0_0 *a1, struct s_1407dfce0_1 *a2)
{
    struct s_1407dfce0_32 *v1;
    struct class_146678980 *v2;
    uint32_t v3, v6;
    struct s_144e28fc0_0 *v4;
    void *v5;
    uint8_t v7;
    struct class_146678a40 *v8;
    uint8_t local_39;
    uint64_t local_38;

    v1 = (struct s_1407dfce0_32 *)a2->f0x0_64;
    v2 = (struct class_146678980 *)sub_1407dfe50(((struct s_140062d40_0 *)(v1->f0xa0_64)));
    if (v2 != NULL) {
        ((struct class_14668b560 *)((struct class_14668b560 *)v2))->ctor_4(v1, 39, 2);
        v2->vt = ((struct class_146678980_vtbl *)((void *)&g_146678980));
        v2->f0x40_64 = 0;
        v2->f0x48_8 = 0;
    }
    sub_144ff2000(((struct class_146676580 *)(v2)), ((void *)(a2->f0x8_64)));
    v3 = a1->f0x8_32;
    v4 = (struct s_144e28fc0_0 *)a2->f0x88_64;
    local_38 = 0;
    if (__builtin_expect(!!((uint32_t)sub_140311760(v3) != 2), 0)) {
        v5 = ((char *)((void *)a1)) + 16;
    } else {
        v5 = ((char *)((void *)a1)) + 20;
        sub_1407658b0(v4, a1->f0x10_32, &local_38);
    }
    local_39 = 0;
    v6 = (uint32_t)sub_1403d28b0(v3);
    if (__builtin_expect(!!(v6 != 1), 0)) {
        if (v6 == 2) {
            sub_144e295e0(v4, *(uint32_u *)v5, &local_39);
            v7 = local_39;
        } else {
            v7 = 0;
        }
    } else {
        v7 = *(uint32_u *)v5 != 0;
    }
    sub_1407dfe60(v2, ((struct s_1400189b0_35 *)(local_38)), v7 & 1);
    sub_144ff2930(((struct class_146676680 *)(v2)), sub_144ff1d80(((struct s_1409f8970_34 *)(((char *)((void *)a1)) + (int32_t)a1->f0xc_32 + 12)), ((struct s_144ff1d80_1 *)(a2))), 1);
    v8 = (struct class_146678a40 *)sub_144f97130(40);
    v8->f0x20_64 = 0;
    *(v256_u *)v8 = v256(0, 0, 0, 0);
    ((struct class_146675860 *)((struct class_146675860 *)v8))->ctor();
    v8->vt = ((struct class_146678a40_vtbl *)((void *)&g_146678a40));
    sub_144ff22c0(((struct class_146675d60 *)(v8)), ((struct class_14633ce90 *)(a2->f0x8_64)));
    sub_144ea31c0(((struct class_146676680 *)(v2)), ((struct class_146675d60 *)(v8)));
    return v2;
}

uint64_t sub_1407dfe50(struct s_144edefa0_0 *a1)
{
    return sub_144ff1ff0(a1, 80);
}

void sub_1407dfe60(struct class_146678980 *a1, struct s_1407dfe60_1 *a2, uint64_t a3)
{
    struct s_1407dfe60_1 *v1;
    uint32_t v2, v3;

    v1 = (struct s_1407dfe60_1 *)a1->f0x40_64;
    if (__builtin_expect(!!(v1 == a2), 1)) {
        a1->f0x48_8 = a3;
        return;
    }
    if (a2 != NULL) {
        v2 = atomic_add32((uint64_t)&a2->f0x10_32, 1);
        v1 = (struct s_1407dfe60_1 *)a1->f0x40_64;
    }
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v3 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
        if (v3 == 1) {
            VCALL(v1, 0)(v1, 1, a3);
            a3 = (uint32_t)a3;
        }
    }
    a1->f0x40_64 = (uint64_t)a2;
    a1->f0x48_8 = a3;
    return;
}

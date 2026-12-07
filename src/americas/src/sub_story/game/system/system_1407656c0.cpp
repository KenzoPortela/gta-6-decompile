#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1407656c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/task/ai_140062d70.h"
#include "americas/src/sub_story/game/task/ai_140062dd0.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/peds/peds_1401bc740.h"
#include "americas/src/sub_story/game/script/script_1403113e0.h"
#include "americas/src/sub_story/game/network/network_1403d2730.h"
#include "americas/src/sub_story/game/renderer/renderer_140613550.h"
#include "americas/src/sub_story/game/peds/peds_144e28db0.h"
#include "americas/src/sub_story/game/peds/peds_144e295e0.h"
#include "americas/src/sub_story/game/audio/audio_144ea3070.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff1140.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff3740.h"
#include "americas/src/sub_story/game/frontend/frontend_14503b1f0.h"

uint64_t sub_1407656c0(struct s_1407656d0_0 *a1, struct s_1407656d0_1 *a2)
{
    return ((uint64_t)(sub_1407656d0(a1, a2)));
}

struct class_146677bc0 *sub_1407656d0(struct s_1407656d0_0 *a1, struct s_1407656d0_1 *a2)
{
    struct s_1407656d0_32 *v1;
    struct class_146677bc0 *v2;
    uint32_t v3, v7, v9;
    uint64_t v4;
    struct s_144e28fc0_0 *v5;
    void *v6, *v8;
    struct s_1407658e0_3 *v10;
    struct class_146677c80 *v11;
    uint8_t local_49;
    uint64_t local_48;
    uint64_t local_40;

    v1 = (struct s_1407656d0_32 *)a2->f0x0_64;
    v2 = (struct class_146677bc0 *)sub_1401bc830(((struct s_140062d40_0 *)(v1->f0xa0_64)));
    if (v2 != NULL) {
        ((struct class_14668b560 *)((struct class_14668b560 *)v2))->ctor_4(v1, 40, 2);
        v2->vt = ((struct class_146677bc0_vtbl *)((void *)&g_146677bc0));
        *(uint128_u *)(((char *)((void *)v2)) + 64) = 0;
        v2->f0x50_8 = 1;
    }
    sub_144ff2000(((struct class_146676580 *)(v2)), ((void *)(a2->f0x8_64)));
    v3 = a1->f0x8_32;
    v4 = a2->f0x8_64;
    v5 = (struct s_144e28fc0_0 *)a2->f0x88_64;
    local_48 = 0;
    if (__builtin_expect(!!((uint32_t)sub_140311760(v3) != 2), 0)) {
        v6 = ((char *)((void *)a1)) + 16;
    } else {
        v6 = ((char *)((void *)a1)) + 20;
        sub_1407658b0(v5, a1->f0x10_32, &local_48);
    }
    local_49 = 1;
    v7 = (uint32_t)sub_1403d28b0(v3);
    if (__builtin_expect(!!(v7 != 1), 0)) {
        if (v7 == 2) {
            v8 = ((char *)(v6)) + 4;
            sub_144e295e0(v5, *(uint32_u *)v6, &local_49);
            v6 = v8;
        }
    } else {
        local_49 = *(uint32_u *)v6 != 0;
        v6 = ((char *)(v6)) + 4;
    }
    local_40 = 0;
    v9 = (uint32_t)sub_140311770(v3);
    if (__builtin_expect(!!(v9 != 2), 0)) {
        if (v9 != 1) {
            v10 = NULL;
        } else {
            v10 = (struct s_1407658e0_3 *)((fn_t)*(uint64_u *)&g_149e46188)(&g_149e46170, *(uint32_u *)v6, *(uint32_u *)(((char *)(v6)) + 4), v4);
        }
    } else {
        sub_14503b1f0(v5, *(uint32_u *)v6, &local_40);
        v10 = (struct s_1407658e0_3 *)local_40;
    }
    sub_1407658e0(v2, ((struct s_1400189b0_35 *)(local_48)), local_49, v10);
    sub_144ff2930(((struct class_146676680 *)(v2)), sub_144ff1d80(((struct s_1409f8970_34 *)(((char *)((void *)a1)) + (int32_t)a1->f0xc_32 + 12)), ((struct s_144ff1d80_1 *)(a2))), 1);
    v11 = (struct class_146677c80 *)sub_144f97130(40);
    v11->f0x20_64 = 0;
    *(v256_u *)v11 = v256(0, 0, 0, 0);
    ((struct class_146675860 *)((struct class_146675860 *)v11))->ctor();
    v11->vt = ((struct class_146677c80_vtbl *)((void *)&g_146677c80));
    sub_144ff22c0(((struct class_146675d60 *)(v11)), ((struct class_14633ce90 *)(a2->f0x8_64)));
    sub_144ea31c0(((struct class_146676680 *)(v2)), ((struct class_146675d60 *)(v11)));
    return v2;
}

int8_t sub_1407658b0(struct s_144e28fc0_0 *a1, uint32_t a2, void *a3)
{
    struct s_1407658b0_32 *v1;

    v1 = (struct s_1407658b0_32 *)sub_144e28fc0(a1, a2, 29);
    if (v1 != NULL) {
        *(uint64_u *)a3 = v1->f0x10_64;
    }
    return v1 != NULL;
}

void sub_1407658e0(struct class_146677bc0 *a1, struct s_1407658e0_1 *a2, uint64_t a3, struct s_1407658e0_3 *a4)
{
    struct s_1407658e0_1 *v1;
    uint32_t v2, v3, v5, v6;
    struct s_1407658e0_3 *v4;

    v1 = (struct s_1407658e0_1 *)a1->f0x40_64;
    if (__builtin_expect(!!(v1 != a2), 0)) {
        if (a2 != NULL) {
            v2 = atomic_add32((uint64_t)&a2->f0x10_32, 1);
            v1 = (struct s_1407658e0_1 *)a1->f0x40_64;
        }
        if (v1 != NULL) {
            v3 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
            if (v3 == 1) {
                VCALL(v1, 0)(v1, 1);
                a3 = (uint32_t)a3;
            }
        }
        a1->f0x40_64 = (uint64_t)a2;
    }
    a1->f0x50_8 = a3;
    v4 = (struct s_1407658e0_3 *)a1->f0x48_64;
    if (v4 == a4) {
        return;
    }
    if (a4 != NULL) {
        v5 = atomic_add32((uint64_t)&a4->f0x10_32, 1);
        v4 = (struct s_1407658e0_3 *)a1->f0x48_64;
    }
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        v6 = atomic_add32((uint64_t)&v4->f0x10_32, 0xffffffff);
        if (v6 == 1) {
            VCALL(v4, 0)(v4, 1);
        }
    }
    a1->f0x48_64 = (uint64_t)a4;
    return;
}

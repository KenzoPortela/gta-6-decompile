#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144a52c00.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/streaming/streaming_140315750.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/animation/animation_140a2c350.h"
#include "americas/src/sub_story/game/audio/outlineStyleFlags.h"
#include "americas/src/sub_story/game/camera/camera_142137390.h"
#include "americas/src/sub_story/game/peds/peds_14363f2b0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_144a52c00(struct s_144a52c00_0 *a1)
{
    struct s_144a52c00_33 *v1;
    struct s_14363f2b0_0 *v2;
    struct s_144a52c00_34 *v3, *v7;
    uint32_t v4, v5, v9, v10, v11;
    uint64_t v6;
    struct class_1467137a0 *v8;
    uint8_t local_38[16];
    uint64_t local_28;

    if ((a1->f0x40a_8 & 8) != 0) {
        return;
    }
    v1 = (struct s_144a52c00_33 *)sub_144d9f7c0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14363f2b0_0 *)v1->f0x6e68_64;
    if (v2 == NULL) {
        return;
    }
    local_28 = (uint64_t)a1;
    sub_142137390(local_38, &local_28, (void *)a1 + 376);
    v3 = (struct s_144a52c00_34 *)a1->f0x170_64;
    if (v3 != NULL) {
        v4 = atomic_add32((uint64_t)&v3->f0x8_32, 0xffffffff);
        if (v4 == 1) {
            VCALL(v3, 1)(v3);
            v5 = atomic_add32((uint64_t)&v3->f0xc_32, 0xffffffff);
            if (v5 == 1) {
                VCALL(v3, 2)(v3);
            }
        }
    }
    v6 = *(uint64_u *)local_38;
    a1->f0x168_64 = v6;
    v7 = *(ptr_u *)&local_38[8];
    a1->f0x170_64 = (uint64_t)v7;
    v8 = (struct class_1467137a0 *)sub_144f97130(24);
    if (v8 != NULL) {
        if (v7 == NULL) {
            v8->vt = (void *)&g_1467137a0;
            *(uint128_u *)&v8->f0x8_64 = 0;
            if (v6 != 0) {
                v8->f0x8_64 = v6;
            }
        } else {
            v9 = atomic_add32((uint64_t)&v7->f0xc_32, 1);
            v8->vt = (void *)&g_1467137a0;
            *(uint128_u *)&v8->f0x8_64 = 0;
            if (v6 != 0) {
                v8->f0x8_64 = v6;
                v8->f0x10_64 = (uint64_t)v7;
                v10 = atomic_add32((uint64_t)&v7->f0xc_32, 1);
            }
            v11 = atomic_add32((uint64_t)&v7->f0xc_32, 0xffffffff);
            if (v11 == 1) {
                VCALL(v7, 2)(v7);
            }
        }
    }
    sub_140315750(v2, 0xbaaf8734, v8);
    a1->f0x40a_8 = a1->f0x40a_8 | 8;
    return;
}

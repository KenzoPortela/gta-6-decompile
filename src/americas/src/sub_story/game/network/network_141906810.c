#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141906810.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/network/network_1407d4d30.h"
#include "americas/src/sub_story/game/animation/animation_140e758e0.h"
#include "americas/src/sub_story/game/network/network_1419065c0.h"
#include "americas/src/sub_story/game/camera/camera_145159970.h"

void sub_141906810(struct s_141906810_0 *a1, struct s_141906810_1 *a2, uint32_t a3, struct s_141906810_3 *a4)
{
    struct s_141906810_32 *v1, *v2, *v7;
    uint64_t v3;
    struct s_141906810_33 *v4;
    void *v5, *v6, *v8;
    uint32_t local_24;

    v1 = (struct s_141906810_32 *)a1->f0x38_64;
    local_24 = a3;
    sub_141906920(v1, a2, &local_24);
    v2 = (struct s_141906810_32 *)a1->f0x38_64;
    v3 = v2->f0x18_64;
    if (v3 < 32) {
        v4 = (struct s_141906810_33 *)sub_140e758e0((void *)v2 + 16, 32);
    } else {
        v4 = (struct s_141906810_33 *)v2->f0x10_64;
        v2->f0x10_64 = (uint64_t)v4 + 32;
        v2->f0x18_64 = v3 - 32;
    }
    if (v4 == NULL) {
        return;
    }
    *(uint128_u *)v4 = 0;
    v4->f0x18_64 = 0;
    v5 = (void *)a4->f0x0_64;
    if (v5 != NULL) {
        VCALL(v5, 1)(v5, a4->f0x8_64);
        v6 = (void *)v4->f0x0_64;
        if (v6 != NULL) {
            VCALL(v6, 2)(v6, v4->f0x8_64);
        }
    }
    *(uint128_u *)v4 = *(uint128_u *)a4;
    v4->f0x10_32 = a2->f0x8_32;
    if (a1->f0x398_64 == 0) {
        a1->f0x398_64 = (uint64_t)v4;
    }
    v7 = (struct s_141906810_32 *)a1->f0x38_64;
    if (*(uint64_u *)(a1->f0x38_64 + 304) == 0) {
        v8 = (void *)v7 + 304;
    } else {
        v8 = (void *)(v7->f0x138_64 + 24);
    }
    *(ptr_u *)v8 = v4;
    v7->f0x138_64 = (uint64_t)v4;
    a1->f0x37c_32 = a1->f0x37c_32 + 1;
    return;
}

void sub_141906920(struct s_141906920_0 *a1, struct s_141906920_1 *a2, void *a3)
{
    uint32_t v1, v4;
    struct s_141906920_0 *v2;
    void *v3;
    uint8_t local_30[16];

    v1 = a1->f0x140_32;
    a2->f0x0_32 = 1;
    a2->f0x8_64 = v1;
    a1->f0x140_32 = v1 + 1;
    if ((int32_t)a1->f0xe4_32 > 1) {
        v2 = NULL;
    } else {
        sub_14515adb0((void *)a1 + 328);
        v2 = a1;
    }
    v3 = (void *)a1 + 368;
    *(ptr_u *)local_30 = a3;
    *(ptr_u *)&local_30[8] = a2;
    v4 = *(uint32_u *)a3;
    sub_1407d4f00(v3, v3, local_30, (v4 >> 8) ^ v4);
    if (v2 == NULL) {
        return;
    }
    sub_14515ada0((void *)v2 + 328); return;
}

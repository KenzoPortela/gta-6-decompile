#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14269dde0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/system/system_1401f1940.h"
#include "americas/src/sub_story/game/camera/camera_14048ec90.h"
#include "americas/src/sub_story/game/physics/physics_14173ae30.h"
#include "americas/src/sub_story/game/audio/audio_1417a9f80.h"
#include "americas/src/sub_story/game/physics/physics_141a22df0.h"
#include "americas/src/sub_story/game/physics/physics_141f97620.h"
#include "americas/src/sub_story/game/physics/physics_142680800.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_14532beb0.h"

uint64_t sub_14269dde0(struct s_14269dde0_0 *a1, struct s_14269dde0_1 *a2, struct s_14269dde0_2 *a3, uint32_t a4)
{
    struct s_14269dde0_32 *v1;
    uint32_t v2, v4, v5, v8, v9;
    struct class_146209270 *v3;
    uint64_t v6, v10;
    void *v7;

    if (a3->f0xa0_64 == 0) {
        return 0;
    }
    v1 = (struct s_14269dde0_32 *)a2->f0x170_64;
    if (v1 == NULL || v1->f0x118_64 == 0) {
        return 0;
    }
    sub_140004b40(((struct s_140004b40_0 *)(a1)));
    sub_14532d530();
    v2 = a1->f0x15c_32;
    if (v2 == 0) {
        v3 = (struct class_146209270 *)sub_144f97130(160);
        if (v3 != NULL) {
            ((struct class_146209270 *)(v3))->ctor();
        }
    } else {
        v4 = v2 - 1;
        v3 = ((struct class_146209270 *)(*(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)v4 << 3) + 352)));
        a1->f0x15c_32 = v4;
    }
    if ((uint8_t)sub_14269df40(v3, a2, a3, (uint16_t)a4) == 0) {
        v3->vt->vf1_deleting_dtor(v3, 1);
        v3 = NULL;
    } else {
        v5 = a1->f0x14c_32;
        if (v5 != a1->f0x148_32) {
            v6 = v5;
            v7 = (void *)a1->f0x150_64;
        } else {
            v8 = (v5 > 1 ? v5 >> 1 : 1) + v5;
            v7 = (void *)sub_144d9c140(8, (uint64_t)v8 << 3);
            v9 = a1->f0x14c_32;
            if (v9 != 0) {
                memcpy(v7, ((void *)(a1->f0x150_64)), (uint64_t)v9 << 3);
            }
            v10 = a1->f0x150_64;
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
            a1->f0x150_64 = (uint64_t)v7;
            a1->f0x148_32 = v8;
            v6 = a1->f0x14c_32;
        }
        a1->f0x14c_32 = v6 + 1;
        *(ptr_u *)(((char *)(v7)) + ((uint64_t)(uint32_t)v6 << 3)) = v3;
    }
    sub_14532d4c0();
    sub_144d9dab0(((struct s_140004b40_0 *)(a1)));
    return (uint64_t)v3;
}

int8_t sub_14269df40(struct class_146209270 *a1, struct s_14269df40_1 *a2, struct s_14269df40_2 *a3, uint16_t a4)
{
    struct s_14269df40_32 *v1;
    struct s_14269df40_33 *v2;
    struct s_14269df40_34 *v3;
    struct s_14269df40_35 *v4;
    void *v5;
    uint16_t v6;
    struct s_14269df40_36 *v7;
    uint128_t local_28;

    v1 = (struct s_14269df40_32 *)a3->f0xa0_64;
    if (v1 == NULL || (v1->f0x2_8 & 2) == 0) {
        return 0;
    }
    v2 = (struct s_14269df40_33 *)a2->f0x170_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_14269df40_34 *)v2->f0x118_64;
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_14269df40_35 *)a3->f0x18_64;
    v5 = (void *)v1->f0x138_64;
    if (v5 == NULL) {
        v6 = 0xffff;
    } else {
        v6 = *(uint16_u *)v5;
    }
    v7 = (struct s_14269df40_36 *)v4->f0x18_64;
    a1->f0x2c_16 = v6;
    a1->f0x2e_16 = a4;
    if (v1->f0x28_16 != 0) {
        if (*(uint16_u *)(v1->f0x20_64 + 6) != 0xffff) {
            a1->f0x20_32 = a1->f0x20_32 + 1;
            a1->f0x10_64 = v3->f0x78_64;
            a1->f0x18_64 = (uint64_t)v1;
            a1->f0x24_16 = a4;
            ((struct class_146209260 *)(a1))->sub_141f97620(v7->f0x6c_16);
            local_28 = 0;
            sub_142699360(a1, 0, a2, ((uint64_t)(&local_28)));
            return 1;
        }
        ((struct class_146209270 *)(a1))->vf0();
    }
    return 0;
}

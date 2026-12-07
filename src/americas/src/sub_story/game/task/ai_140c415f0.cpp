#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140c415f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_14005b0b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa150.h"
#include "americas/src/sub_story/game/streaming/streaming_1403c84d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1f50.h"
#include "americas/src/sub_story/game/task/ai_143be21c0.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/peds/peds_1450ed6c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1456f7ca0.h"

void class_146528920::vf32(struct s_1403c84d0_38 *a2, struct s_14002cd70_0 *a3, void *a4)
{
    struct s_140c415f0_32 *v1;
    uint32_t v2, v5;
    uint8_t v3;
    struct s_140c415f0_33 *v4;

    ((struct class_146535450 *)((struct class_146535450 *)this))->vf32(a2, a3, a4);
    if (__builtin_expect(!!(a3 == NULL), 1)) {
        return;
    }
    if ((a3->f0x154_8 & 1) == 0) {
        return;
    }
    v1 = (struct s_140c415f0_32 *)a3->f0x48_64;
    if (v1 == NULL) {
        return;
    }
    if (__builtin_expect(!!(*(uint8_t *)a4 == 1 && v1->f0x30_8 == 4), 0)) {
        sub_1456f7ca0(((struct s_140664f40_34 *)(this->f0x8_64 & 0xfffffffffffffff0)), ((struct s_140664f40_34 *)(v1)));
    }
    if (__builtin_expect(!!(v1->f0x30_8 != 2 || (v1->f0xfa_8 & 0xfe) != 12), 1)) {
        if (__builtin_expect(!!((uint8_t)sub_140c416c0(((void *)(v1->f0x20_64))) == 0), 1)) {
            return;
        }
        v2 = v1->f0x30_32;
        if (!(((uint32_t)28 >> (v2 & 0x1f)) & 1)) {
            return;
        }
        v3 = v2;
    } else {
        v3 = 2;
    }
    v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v3 << 3))));
    v5 = (uint32_t)(((uint64_t)v1 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
    this->f0x26c_32 = (((uint32_t)v3 & 0x1f) << 17) | v5 | ((*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) << 5) & 0xffc00000);
    return;
}

uint64_t sub_140c416c0(void *a1)
{
    return VCALL(a1, 16)(a1, &g_148fdced0);
}

void class_146535450::vf32(struct s_1403c84d0_38 *a2, struct s_14002cd70_0 *a3, void *a4)
{
    uint64_t v1, v6, v10;
    void *v2, *v4;
    uint8_t v3, v8, v9, v12;
    uint32_t v5, v7, v14;
    struct s_140c416e0_33 *v11;
    struct s_140c416e0_34 *v13;
    struct s_140c416e0_35 *v15;
    struct s_1405d2f10_0 *v16;
    uint8_t local_48[8];
    uint8_t local_40[32];

    if ((a2->f0x154_8 & 0x10) != 0) {
        return;
    }
    v1 = this->f0x8_64 & 0xfffffffffffffff0;
    v2 = (void *)(v1 + 48);
    v3 = *(uint8_t *)v2;
    v4 = (void *)(v1 + 156);
    if ((uint8_t)sub_144dd12a0(v3, *(uint32_u *)v4, local_40) != 0) {
        v5 = *(uint32_u *)local_40;
        v6 = *(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v3 << 3)) + 16) + ((uint64_t)(v5 >> 5) << 2);
        v7 = atomic_or32(v6, (uint32_t)1 << ((uint8_t)v5 & 0x1f));
    }
    v8 = *(uint8_t *)a4;
    v9 = v8;
    if ((v8 & 0xfe) != 2) {
        if (v8 == 5) {
            v9 = 5;
            goto L_b13;
        }
    } else {
        v10 = ((uint64_t)(sub_1450ed6c0(*(uint32_u *)v4)));
        if (v10 != 0 && *(uint8_t *)(v10 + 332) != 0 && (*(uint8_t *)(v10 + 336) & 2) != 0) {
            return;
        }
    }
    v11 = (struct s_140c416e0_33 *)sub_1450ed6c0(*(uint32_u *)v4);
    if (v11 != NULL && v11->f0x14c_8 == 2) {
        v12 = *(uint8_t *)v2;
        v13 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v12 << 3))));
        v14 = (uint32_t)((v1 - v13->f0x0_64) / v13->f0x8_32) & 0x1ffff;
        *(uint32_u *)local_48 = (((uint32_t)v12 & 0x1f) << 17) | v14 | ((*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) << 5) & 0xffc00000);
        *(uint32_u *)&local_48[4] = ((uint32_t)(v8 == 2) << 7) + (uint64_t)((uint32_t)(v8 == 3) << 15) + 12;
        *(ptr_u *)local_40 = local_48;
        *(ptr_u *)&local_40[8] = (void *)sub_143be21c0;
        *(ptr_u *)&local_40[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_40[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_40)));
        v9 = *(uint8_t *)a4;
    }
L_b13:
    if (a3 == NULL) {
        return;
    }
    if ((v9 & 0xfe) != 2) {
        v15 = (struct s_140c416e0_35 *)a3->f0x48_64;
        if (((v15 == NULL) | ((a3->f0x154_8 & 1) == 0)) == 0) {
            v16 = (struct s_1405d2f10_0 *)sub_1450da530(v15->f0x9c_32);
            if (v16 != NULL) {
                sub_1405d2f10(v16);
            }
        }
    }
    return;
}

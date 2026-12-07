#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1418d3d50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/animation/animation_140073540.h"
#include "americas/src/sub_story/game/animation/animation_1400735c0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/system/system_14034b9a0.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/animation/animation_143d58470.h"
#include "americas/src/sub_story/game/renderer/renderer_144880d60.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f998c0.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145359720.h"

uint64_t class_1466851e0::vf67()
{
    struct s_1418d3d50_32 *v1;
    uint64_t v2, v7;
    uint8_t v3, v9;
    struct s_1418d3d50_33 *v4;
    int32_t v5, v6, v8;
    uint8_t local_40[5];
    uint8_t local_38[32];

    ((struct class_146685d60 *)((struct class_146685d60 *)this))->vf67();
    v1 = (struct s_1418d3d50_32 *)sub_144dd0bd0(this->f0x110_32);
    if (v1 != NULL) {
        v2 = ((uint64_t)(sub_145359720(((struct s_14023e560_33 *)(this->f0x8_64)), ((struct s_14023cbc0_0 *)(this->f0x48_64)), 0)));
        if ((uint8_t)v2 != 0) {
            v1 = (struct s_1418d3d50_32 *)v2;
        } else {
            v3 = v1->f0x30_8;
            if (v3 == 3) {
                v1 = (struct s_1418d3d50_32 *)v2;
            } else {
                v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v3 << 3))));
                v5 = (uint32_t)(((uint64_t)v1 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
                v6 = (((uint32_t)v3 & 0x1f) << 17) | v5 | ((*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) << 5) & 0xffc00000);
                v7 = ((int8_t (*)(FD_ANYARGS))sub_1448826a0)(v1, __noarg);
                *(uint32_u *)local_40 = v6;
                *(ptr_u *)local_38 = local_40;
                *(ptr_u *)&local_38[8] = (void *)sub_1448827b0;
                *(uint8_t *)&local_40[4] = v7;
                *(ptr_u *)&local_38[16] = (void *)sub_1401167b0;
                *(ptr_u *)&local_38[24] = (void *)sub_140004380;
                v1 = (struct s_1418d3d50_32 *)sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_38)));
            }
        }
    }
    if (this->f0x310_8 == 1) {
        v8 = this->f0x170_32;
        v9 = ((uint8_t)v8 & 2) == 0;
        if (!((((((uint8_t)v8 & 1) == 0) | (this->f0x108_32 != 1)) & v9) != 0)) {
            v1 = (struct s_1418d3d50_32 *)this->vt->vf70(this);
        } else {
            v1 = (struct s_1418d3d50_32 *)(((uint64_t)v8 & 0xffffffffffffff00) | v9);
        }
    }
    return (uint64_t)v1;
}

void class_146685d60::vf67()
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_1418d3e60_32 *v3;
    struct s_1418d3ee0_0 *v6;

    v1 = this->f0x110_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 != NULL) {
            v4 = v3->f0x30_32;
            v5 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            v6 = (struct s_1418d3ee0_0 *)((((v1 >> 22) ^ ((v5 >> 17) & 0x3ff)) | ((v5 & v4) ^ v4)) == 0 ? v3->f0x8_32 * (uint32_t)v2 + v3->f0x0_64 : 0);
            sub_1418d3ee0(v6, 0); return;
        }
    }
    v6 = NULL;
    sub_1418d3ee0(v6, 0); return;
}

void sub_1418d3ee0(struct s_1418d3ee0_0 *a1, uint64_t a2)
{
    uint64_t v1;
    struct s_1418d3ee0_32 *v2;
    uint8_t v3, v4;
    uint32_t v5, v7, v9, v11;
    struct s_1418d3ee0_33 *v6;
    struct s_1418d3ee0_34 *v8;
    int32_t v10, v12, v14;
    void *v13;
    struct s_143d58470_0 *v15;
    uint64_t local_48;
    uint8_t local_40[32];

    if (a1 == NULL) {
        return;
    }
    v1 = sub_144ef4040(a1);
    v2 = (struct s_1418d3ee0_32 *)sub_144eda390(a1->f0x9c_32);
    if ((uint8_t)v1 != 0) {
        v3 = 0;
    } else {
        v4 = ((uint8_t)a2 ^ 1) | (v2 == NULL);
        if (__builtin_expect(!!(v4 != 0), 0)) {
        } else {
            sub_1400735c0(((struct s_1400716e0_0 *)(&g_14ab43058)));
            v5 = v2->f0x24_32;
            sub_140073540(((struct s_1400716e0_0 *)(&g_14ab43058)));
            if (v5 != 0) {
                v3 = 0;
                goto L_b6;
            }
        }
        *(ptr_u *)local_40 = &local_48;
        *(ptr_u *)&local_40[8] = (void *)sub_144880e60;
        local_48 = (uint64_t)a1;
        *(ptr_u *)&local_40[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_40[24] = (void *)sub_140004380;
        sub_140242550(local_40);
        v3 = 1;
    }
L_b6:
    v6 = (struct s_1418d3ee0_33 *)sub_144f99da0(a1->f0x9c_32);
    while (v6 != NULL) {
        sub_1418d3ee0(v6, 1);
        v6 = (struct s_1418d3ee0_33 *)sub_144f99dc0(v6->f0x9c_32);
    }
    if (v3 == 0 || a1->f0x30_8 != 2) {
        return;
    }
    v7 = a1->f0x9c_32;
    v8 = (struct s_1418d3ee0_34 *)sub_14518cf60(v7);
    if (v8 == NULL) {
        v9 = v7;
    } else {
        v10 = v8->f0x24_32;
        if (v10 < 1) {
            v9 = v7;
        } else {
            v11 = 0;
            v12 = v10;
            do {
                v13 = (void *)sub_144f2e340(((void *)(v8->f0x28_64)), v11);
                if (v13 != NULL) {
                    VCALL(v13, 13)(v13, 0);
                    v12 = v8->f0x24_32;
                }
                v14 = v11 + 1;
                v11 = v14;
            } while ((int32_t)v11 < v12);
            v9 = a1->f0x9c_32;
        }
    }
    v15 = (struct s_143d58470_0 *)sub_14034b9a0(v9);
    if (v15 != NULL) {
        sub_143d58470(v15, 0);
    }
    return;
}

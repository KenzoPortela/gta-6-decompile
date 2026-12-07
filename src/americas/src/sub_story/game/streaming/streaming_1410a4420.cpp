#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a4420.h"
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

void class_1466851e0::vf68(uint8_t a2)
{
    struct s_1410a4420_32 *v1;
    uint8_t v2;
    uint64_t v3;
    struct s_1410a4420_33 *v4;
    uint32_t v5;
    uint8_t local_40[5];
    uint8_t local_38[32];

    ((struct class_146685d60 *)((struct class_146685d60 *)this))->vf68(a2);
    if (a2 != 0) {
        return;
    }
    v1 = (struct s_1410a4420_32 *)sub_144dd0bd0(this->f0x110_32);
    if (v1 != NULL) {
        if ((uint8_t)sub_145359720(((struct s_14023e560_33 *)(this->f0x8_64)), ((struct s_14023cbc0_0 *)(this->f0x48_64)), 0) == 0) {
            v2 = v1->f0x30_8;
            if (v2 != 3) {
                v3 = sub_1448826a0(((struct s_1448826a0_0 *)(v1)));
                v4 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3))));
                v5 = (uint32_t)(((uint64_t)v1 - v4->f0x0_64) / v4->f0x8_32) & 0x1ffff;
                *(uint32_u *)local_40 = (((uint32_t)v2 & 0x1f) << 17) | v5 | ((*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) << 5) & 0xffc00000);
                *(uint8_t *)&local_40[4] = v3;
                *(ptr_u *)local_38 = local_40;
                *(ptr_u *)&local_38[8] = (void *)sub_1448826e0;
                *(ptr_u *)&local_38[16] = (void *)sub_1401167b0;
                *(ptr_u *)&local_38[24] = (void *)sub_140004380;
                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_38)));
            }
        }
    }
    if (this->f0x310_8 == 1 && (this->f0x175_8 & 0x20) != 0) {
        this->vt->vf69(this);
    }
    return;
}

void class_146685d60::vf68(uint8_t a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_1410a4520_32 *v3;
    struct s_1410a45a0_0 *v6;

    v1 = this->f0x110_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 != NULL) {
            v4 = v3->f0x30_32;
            v5 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            v6 = (struct s_1410a45a0_0 *)((((v1 >> 22) ^ ((v5 >> 17) & 0x3ff)) | ((v5 & v4) ^ v4)) == 0 ? v3->f0x8_32 * (uint32_t)v2 + v3->f0x0_64 : 0);
            sub_1410a45a0(v6, 0, a2); return;
        }
    }
    v6 = NULL;
    sub_1410a45a0(v6, 0, a2); return;
}

void sub_1410a45a0(struct s_1410a45a0_0 *a1, uint64_t a2, uint8_t a3)
{
    struct s_1410a45a0_32 *v1;
    uint8_t v2, v3;
    uint32_t v4, v7, v9, v12;
    struct s_1410a45a0_33 *v5;
    uint64_t v6, v10;
    struct s_1410a45a0_34 *v8;
    int32_t v11, v13, v15;
    void *v14;
    struct s_143d58470_0 *v16;
    uint64_t local_48;
    uint8_t local_40[32];

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_1410a45a0_32 *)sub_144eda390(a1->f0x9c_32);
    if (a3 != 0) {
        v2 = 0;
    } else {
        v3 = ((uint8_t)a2 ^ 1) | (v1 == NULL);
        if (__builtin_expect(!!(v3 != 0), 0)) {
        } else {
            sub_1400735c0(((struct s_1400716e0_0 *)(&g_14ab43058)));
            v4 = v1->f0x24_32;
            sub_140073540(((struct s_1400716e0_0 *)(&g_14ab43058)));
            if (v4 != 0) {
                v2 = 0;
                goto L_b6;
            }
        }
        *(ptr_u *)local_40 = &local_48;
        *(ptr_u *)&local_40[8] = (void *)sub_144880e20;
        local_48 = (uint64_t)a1;
        *(ptr_u *)&local_40[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_40[24] = (void *)sub_140004380;
        sub_140242550(local_40);
        v2 = 1;
    }
L_b6:
    v5 = (struct s_1410a45a0_33 *)sub_144f99da0(a1->f0x9c_32);
    while (v5 != NULL) {
        v6 = sub_144ef4040(v5);
        sub_1410a45a0(v5, 1, (uint8_t)v6);
        v5 = (struct s_1410a45a0_33 *)sub_144f99dc0(v5->f0x9c_32);
    }
    if (v2 == 0 || a1->f0x30_8 != 2) {
        return;
    }
    v7 = a1->f0x9c_32;
    v8 = (struct s_1410a45a0_34 *)sub_14518cf60(v7);
    if (v8 == NULL) {
        v9 = v7;
        v10 = __clobbered_rdx;
    } else {
        v11 = v8->f0x24_32;
        if (v11 < 1) {
            v9 = v7;
            v10 = __clobbered_rdx;
        } else {
            v12 = 0;
            v13 = v11;
            do {
                v14 = (void *)sub_144f2e340(((void *)(v8->f0x28_64)), v12);
                if (v14 == NULL) {
                    v10 = v12;
                } else {
                    VCALL(v14, 13)(v14, 1);
                    v13 = v8->f0x24_32;
                    v10 = __clobbered_rdx;
                }
                v15 = v12 + 1;
                v12 = v15;
            } while ((int32_t)v12 < v13);
            v9 = a1->f0x9c_32;
        }
    }
    v16 = (struct s_143d58470_0 *)sub_14034b9a0(v9);
    if (v16 != NULL) {
        sub_143d58470(v16, (v10 & 0xffffffffffffff00) | 1);
    }
    return;
}

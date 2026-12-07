#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144595f90.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/physics/physics_140341270.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"
#include "americas/src/sub_story/game/network/network_1406aef90.h"
#include "americas/src/sub_story/game/network/network_1407d4d30.h"
#include "americas/src/sub_story/game/audio/audio_14087f0a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b59e40.h"
#include "americas/src/sub_story/game/animation/animation_140e758e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/camera/camera_141b8db90.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd78b0.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/game/system/system_1451fa610.h"

void sub_144595f90(struct s_144595f90_0 *a1, struct s_144595f90_1 *a2)
{
    struct s_144595f90_32 *v1, *v2;
    uint32_t v3, v4, v6, v7, v18;
    uint8_t v5;
    struct class_14663bde0 *v8;
    struct class_146637f58 *v9, *v15;
    void *v10, *v16, *v17;
    uint64_t v11, v13;
    struct s_144595f90_33 *v12;
    struct class_146638df0 *v14;
    struct class_14663bde0 *v19;
    uint64_t local_58;
    uint8_t local_48[24];

    v1 = (struct s_144595f90_32 *)a1->f0x418_64;
    v2 = (struct s_144595f90_32 *)(v1 != NULL ? (uint64_t)v1 : (uint64_t)a1 + 80);
    v2->f0x29_8 = 0;
    v3 = v2->f0x4c_32;
    if ((int32_t)(v2->f0x50_32 - v3) > 3) {
        v4 = v3;
    } else {
        sub_1407d6ce0(v2, 4);
        v4 = v2->f0x4c_32;
    }
    v5 = *(uint8_t *)(v2->f0x60_64 + v4);
    v2->f0x4c_32 = v4 + 4;
    sub_14087f0a0(&local_58, *(uint64_u *)(a1->f0x38_64 + 56));
    sub_141bd78b0(v2, &local_58);
    v6 = v2->f0x50_32 - (v2->f0x54_32 + v2->f0x4c_32) + a2->f0x8_32 + a2->f0xc_32;
    if (*(uint64_u *)(local_58 & 0xfffffffffffffffc) << 1 == 0) {
        v7 = a1->f0x410_32;
        if (v7 != 0) {
            sub_140b5b640(local_48, 20, "%d", v7);
            sub_140ebba60(&local_58, local_48);
        }
    }
    v8 = *(ptr_u *)&g_14abcc310;
    v9 = (struct class_146637f58 *)v8->vt->vf10__purecall(v8, (uint64_t)v6 + 47, 0);
    v9->f0x8_32 = 1;
    v9->vt = (void *)&g_146637f58;
    sub_1451fa610((void *)v9 + 16, &local_58);
    v10 = (void *)v9 + 32;
    v9->f0x18_32 = v6;
    v9->f0x1c_8 = v5;
    sub_140eb6650(v10);
    sub_140ebba60(v10, (*(uint64_u *)(*(uint64_u *)(a1->f0x40_64 + 64) + 72) & 0xfffffffffffffffc) + 12);
    v11 = sub_1406aef90(v2, (void *)v9 + 40, v9->f0x18_32);
    if ((uint32_t)v11 == v9->f0x18_32) {
        v12 = (struct s_144595f90_33 *)a1->f0x38_64;
        v13 = v12->f0x18_64;
        if (v13 > 15) {
            v14 = (struct class_146638df0 *)v12->f0x10_64;
            v12->f0x10_64 = (uint64_t)v14 + 16;
            v12->f0x18_64 = v13 - 16;
        } else {
            v14 = (struct class_146638df0 *)sub_140e758e0((void *)v12 + 16, 16);
        }
        if (v14 != NULL) {
            v14->vt = (void *)&g_146638df0;
            v14->f0x8_64 = 0;
        }
        sub_14503e5b0(v9);
        v15 = (struct class_146637f58 *)v14->f0x8_64;
        if (v15 != NULL) {
            sub_14503e5c0(v15);
        }
        v14->f0x8_64 = (uint64_t)v9;
        sub_141b8db90((void *)a1 + 1016, a1->f0x400_64 + 1);
        *(ptr_u *)(a1->f0x3f8_64 + (a1->f0x400_64 << 3) - 8) = v14;
        a1->f0x410_32 = a1->f0x410_32 + 1;
    }
    sub_14503e5c0(v9);
    v16 = (void *)(local_58 & 0xfffffffffffffffc);
    v17 = v16 + 8;
    v18 = atomic_add32((uint64_t)v17, 0xffffffff);
    if (v18 == 1) {
        v19 = *(ptr_u *)&g_14abcc310;
        v19->vt->vf12__purecall(v19, v16);
    }
    return;
}

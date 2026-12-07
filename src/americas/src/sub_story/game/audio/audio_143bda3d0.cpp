#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143bda3d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/peds/peds_1407f2ef0.h"
#include "americas/src/sub_story/game/vfx/vfx_140f00fc0.h"
#include "americas/src/sub_story/game/system/system_14193c010.h"
#include "americas/src/sub_story/game/network/network_141a8d3e0.h"
#include "americas/src/sub_story/game/system/system_141b4cbd0.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_1451040e0.h"
#include "americas/src/sub_story/game/audio/audio_1451d82a0.h"

void sub_143bda3d0(uint8_t a1, uint8_t a2, uint32_t a3)
{
    if (a1 == 0) {
        return;
    }
    if (a2 == 2) {
        sub_140f00fc0(a3); return;
    }
    if (a2 == 4) {
        sub_140150b70(a3); return;
    }
    return;
}

void *sub_143bda400(struct s_141b4d0a0_1 *a1, struct s_143bda400_1 *a2)
{
    uint8_t v1;
    uint32_t v2, v11, v13;
    struct s_143bda400_32 *v3, *v5;
    bool v4;
    void *v6;
    uint64_t v7, v8, v9, v10;
    struct class_146526e00 *v12;
    uint8_t local_70[24];
    uint8_t local_58[40];

    v1 = a2->f0x30_8;
    v2 = a2->f0x9c_32;
    v3 = (struct s_143bda400_32 *)sub_1451041c0(v1, v2);
    v4 = v3 == NULL;
    if (v4) {
        if (__builtin_expect(!!(v1 == 2), 0)) {
            v5 = (struct s_143bda400_32 *)sub_144eae8c0(v2);
            if (v5 != NULL) goto L_b2;
            sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a2, a2->f0xc0_16, 0x3000e, 1, 1, 1, 1, 5);
            v5 = (struct s_143bda400_32 *)sub_144eae8c0(a2->f0x9c_32);
        } else {
            if (v1 != 4) {
                return NULL;
            }
            v5 = (struct s_143bda400_32 *)sub_1407f2ef0(a2);
        }
        if (v5 == NULL) {
            return NULL;
        }
    } else {
        v5 = v3;
    }
L_b2:
    v6 = ((char *)((void *)v5)) + 104;
    v7 = sub_141b4ce20(((struct s_1419b3880_33 *)(v6)), a1);
    if (v7 == 0) {
        v8 = (__clobbered_rcx & 0xffffffffffffff00) | (uint8_t)v4;
        v9 = (__clobbered_rdx & 0xffffffffffffff00) | a2->f0x30_8;
        v10 = a2->f0x9c_32;
    } else {
        v11 = v5->f0x6c_32;
        *(uint64_u *)local_58 = v7;
        *(ptr_u *)&local_58[8] = a2;
        *(uint32_u *)&local_58[24] = v11 - 1;
        *(ptr_u *)&local_58[16] = v5;
        *(uint16_u *)&local_58[28] = 1;
        *(uint64_u *)&local_58[32] = 0;
        sub_1451d82a0(((struct s_1400854e0_0 *)(local_70)), ((struct s_1404b37b0_1 *)(local_58)));
        if (sub_141b4cd30(((struct s_1400854e0_0 *)(local_70))) != 0) {
            v12 = (struct class_146526e00 *)sub_144f97130(88);
            if (v12 == NULL) {
                return NULL;
            }
            ((struct class_146526e00 *)(v12))->ctor(((struct s_1400854e0_0 *)(local_70)));
            return (void *)v12;
        }
        v13 = ((uint64_t)v3 & 0xffffffffffffff00) | (uint8_t)v4;
        sub_141a8d3e0(((struct s_1419b3880_33 *)(v6)), a1);
        v8 = v13;
        v9 = (__clobbered_rdx & 0xffffffffffffff00) | a2->f0x30_8;
        v10 = a2->f0x9c_32;
    }
    sub_143bda3d0(v8, v9, v10);
    return NULL;
}

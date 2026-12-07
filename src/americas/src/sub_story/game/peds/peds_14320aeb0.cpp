#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14320aeb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/camera/camera_1401ff510.h"
#include "americas/src/sub_story/game/peds/peds_1403311d0.h"
#include "americas/src/sub_story/game/scene/scene_1405286a0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/task/ai_140699660.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/peds/peds_14462f100.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/peds/peds_1451ed0d0.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14320aeb0(struct s_14320aeb0_0 *a1, struct s_14320aeb0_1 *a2, float a3, float a4)
{
    uint64_t v1;
    uint32_t v2;
    struct s_14320aeb0_33 *v3;
    struct s_14320aeb0_35 *v4;
    uint128_t v5;
    struct class_14665a300 *v6;
    struct class_146714550 *v7;
    uint8_t local_58[60];

    if (300.0f > a3) {
        return;
    }
    if (a2 != NULL) {
        if (((uint32_t)28 >> (a2->f0x30_32 & 0x1f)) & 1) {
            return;
        }
    }
    if (a4 >= 0.9f) {
        v1 = sub_144e6ea40(a1->f0x9c_32);
        if (v1 != 0) {
            if (5.0f > as_f32((uint32_t)sub_1401ff510(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v1))))), 0x3fd5e9a))) {
                return;
            }
        }
    }
    v2 = a1->f0x9c_32;
    v3 = (struct s_14320aeb0_33 *)sub_1450f21c0(v2);
    if (v3 == NULL) {
        return;
    }
    if ((uint8_t)sub_144ead4e0(v3->f0x8_64, ((void *)(v3->f0x28_64))) != 0 || (v3->f0x4ac_8 & 0xf) == 0) {
        return;
    }
    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a1->f0x20_64 + 612)) == 0) {
        return;
    }
    if ((uint8_t)sub_144da28f0(v2) == 0) {
        return;
    }
    if ((uint8_t)sub_144eadc30(a1) == 0) {
        return;
    }
    v4 = (struct s_14320aeb0_35 *)sub_144d9f7c0(a1->f0x9c_32);
    if (v4 != NULL) {
        if (2.0f > v4->f0x1490_f32) {
            return;
        }
    }
    if (*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_14ab767b8);
        if (*(uint32_u *)&g_14ab767b8 == -1) {
            *(uint64_u *)&g_14ab767a0 = 0;
            sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
            sub_1455db934(&g_14ab767b8);
        }
    }
    v5 = *(uint128_u *)&g_14ab767a0;
    *(uint64_u *)&local_58[48] = *(uint64_u *)&g_14ab767b0;
    *(uint128_u *)&local_58[32] = v5;
    *(ptr_u *)local_58 = local_58;
    *(uint32_u *)&local_58[8] = 23;
    *(uint32_u *)&local_58[24] = 0;
    *(uint8_t *)&local_58[28] = 0;
    *(uint64_u *)&local_58[16] = 0xffffffff00000000;
    *(uint32_u *)&local_58[56] = 0;
    sub_1451eda70(((struct s_1403315c0_1 *)(local_58)));
    if ((uint8_t)sub_140332520(a1, ((struct s_1403315c0_1 *)(local_58))) == 0) {
        return;
    }
    if ((uint8_t)sub_14506d5a0(a1->f0x9c_32) != 0) {
        v6 = (struct class_14665a300 *)sub_1446310d0(1000, 0xffffffff, 0.0, 2);
        v7 = (struct class_146714550 *)sub_140871a00();
        if (v7 == NULL) {
            v6->vt->vf0(v6, 1);
        } else {
            ((struct class_146209880 *)((struct class_146209880 *)v7))->ctor();
            v7->vt = ((struct class_146714550_vtbl *)((void *)&g_146714550));
            v7->f0x10_32 = 344;
            v7->f0xa0_16 = 0;
            v7->f0xa8_64 = (uint64_t)v6;
            sub_140871790(a1->f0x9c_32, v7);
        }
    }
    return;
}

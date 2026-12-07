#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1438c1350.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ae60.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/physics/physics_14033c250.h"
#include "americas/src/sub_story/game/audio/audio_1403930b0.h"
#include "americas/src/sub_story/game/control/control_140bb83a0.h"
#include "americas/src/sub_story/game/peds/peds_141045f60.h"
#include "americas/src/sub_story/game/peds/peds_142d75890.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e92040.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e92070.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e92420.h"
#include "americas/src/sub_story/game/peds/peds_1438c1650.h"
#include "americas/src/sub_story/game/peds/peds_1439a9180.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/audio/audio_144ee9d60.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/scene/scene_1451f5410.h"
#include "americas/src/sub_story/game/text/text_14582df00.h"

void sub_1438c1350(uint8_t a1)
{
    *(uint8_t *)&g_146bceb90 = a1;
    return;
}

int32_t class_1465176b0::vf21()
{
    uint64_t rsi;
    struct s_1438c1360_32 *v1;
    uint32_t v2, v4, v5;
    struct s_1438c1360_37 *v3;
    struct s_1438c1360_33 *v6;
    uint64_t v7, v9;
    struct s_1438c1360_35 *v8;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (struct s_1438c1360_32 *)this->f0x10_64;
    v2 = (int32_t)(this->f0xd0_32 << 7) >> 25;
    if (__builtin_expect(!!(v2 == 1), 1)) {
        v3 = (struct s_1438c1360_37 *)sub_144d9f7c0(v1->f0x9c_32);
        v4 = (rsi & 0xffffffffffffff00) | 1;
        if (__builtin_expect(!!(v3 != NULL), 0)) {
            v3->f0x16d_8 = v3->f0x16d_8 | 0x80;
        }
    } else if (v2 != 2) {
        v4 = 0;
    } else {
        v5 = v1->f0x9c_32;
        v6 = (struct s_1438c1360_33 *)sub_1450f21c0(v5);
        v7 = sub_144ead4e0(v6->f0x8_64, ((void *)(v6->f0x28_64)));
        v4 = (rsi & 0xffffffffffffff00) | 1;
        if ((uint8_t)v7 == 0) {
            v8 = (struct s_1438c1360_35 *)sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v5) + 1640))), 303);
            if (v8 != NULL && (v8->f0x6bc_8 & 2) != 0) {
                this->f0x170_8 = 1;
                v9 = ((uint64_t)(((char *)(sub_144e371c0(v1->f0x9c_32))) + 98));
                (void)(atomic_xchg8(v9, 1));
            }
        }
    }
    sub_144ecf9b0();
    return v4;
}

int32_t class_1465176b0::vf13()
{
    struct s_1438c1430_32 *v1;
    struct s_1438c1430_33 *v2;
    struct s_1438c1430_35 *v3;
    void *v4, *v5;
    uint8_t local_be8[16];
    uint8_t local_bd8[1680];
    uint8_t local_548[1320];

    v1 = (struct s_1438c1430_32 *)this->f0x10_64;
    v2 = (struct s_1438c1430_33 *)sub_1450f21c0(v1->f0x9c_32);
    if ((uint8_t)sub_144ead4e0(v2->f0x8_64, ((void *)(v2->f0x28_64))) == 0) {
        if ((this->f0xd0_32 & 0x1fc0000) == 0x40000) {
            if ((uint8_t)sub_142e92420(((struct s_140341340_1 *)(((char *)((void *)this)) + 264)), v1) != 0) {
                this->f0x100_8 = this->f0x100_8 | 1;
                *(uint8_t *)(((char *)(sub_144e371c0(v1->f0x9c_32))) + 98) = 1;
            }
        }
    } else {
        sub_142e92040(((struct s_140341340_1 *)(((char *)((void *)this)) + 264)), v1);
    }
    v3 = (struct s_1438c1430_35 *)sub_1450f21c0(v1->f0x9c_32);
    if ((uint8_t)sub_144ead4e0(v3->f0x8_64, ((void *)(v3->f0x28_64))) == 0) {
        return 0;
    }
    sub_144ee9d60(((struct s_144ee9d60_0 *)(local_548)), v1);
    sub_1451f54f0(((struct s_1451f54f0_0 *)(local_bd8)), ((struct class_1461bf888 *)(local_548)), 0);
    *(ptr_u *)local_be8 = local_bd8;
    *(uint64_u *)&local_be8[8] = 0;
    sub_14033c5e0(((struct s_14033c5e0_0 *)(local_be8)));
    v4 = *(ptr_u *)local_be8;
    v5 = ((char *)((void *)this)) + 264;
    while (v4 != NULL) {
        sub_142e92070(((struct s_140341340_1 *)(v5)), v1, ((struct s_142e92070_2 *)(((char *)(v4)) + 1360)));
        sub_14033c5e0(((struct s_14033c5e0_0 *)(local_be8)));
        v4 = *(ptr_u *)local_be8;
    }
    sub_1451f5410(((struct s_1451f5ac0_0 *)(local_bd8)));
    return 0;
}

void sub_1438c1560(struct s_1438c1560_0 *a1)
{
    uint64_t v1, v2, v3, v4;
    int64_t v5;
    struct s_1438c1560_32 *v6;
    void *v7;
    uint8_t local_30[8];
    uint8_t local_28[16];

    if (a1 == NULL) {
        return;
    }
    sub_1439a9180(((struct s_141934dd0_34 *)(sub_140bb8540(a1->f0x9c_32))), 0, 0);
    if (*(uint8_t *)&g_146bceb90 == 1) {
        if (__builtin_expect(!!((uint8_t)sub_142d8fd40() == 0), 1)) {
            *(ptr_u *)local_28 = local_30;
            *(ptr_u *)&local_28[8] = (void *)sub_1438c1650;
            v1 = (uint64_t)sub_1401167b0;
            v2 = (uint64_t)local_28;
            v3 = (uint64_t)local_30;
            v4 = (uint64_t)sub_140004380;
            v5 = 4;
        } else {
            *(ptr_u *)local_28 = local_30;
            *(ptr_u *)&local_28[8] = (void *)sub_1438c1650;
            v1 = (uint64_t)sub_1401167b0;
            v2 = (uint64_t)local_28;
            v3 = (uint64_t)local_30;
            v4 = (uint64_t)sub_140004380;
            v5 = 17;
        }
        *(uint64_u *)(v2 + 16) = v1;
        *(ptr_u *)v3 = a1;
        *(uint64_u *)(v2 + 24) = v4;
        sub_1402e5b80(v5, ((struct s_140007b80_0 *)(v2)));
    }
    v6 = (struct s_1438c1560_32 *)sub_144f12500(a1->f0x9c_32);
    if (__builtin_expect(!!(v6 != NULL), 0)) {
        v7 = (void *)v6->f0x30_64;
        if (v7 != NULL) {
            sub_14582df00(((struct s_142694840_34 *)(*(uint64_u *)(((char *)(v7)) + ((uint64_t)*(uint8_t *)(((char *)(v7)) + (uint64_t)*(uint8_t *)&g_149e40e88 * 6 + 25) << 3) + 160))));
        }
    }
    return;
}

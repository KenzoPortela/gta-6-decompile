#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436a7470.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141fe9390.h"
#include "americas/src/sub_story/game/stats/stats_1433eb4f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1436985e0.h"
#include "americas/src/sub_story/game/task/ai_1436a7800.h"
#include "americas/src/sub_story/game/camera/camera_1438cf4c0.h"
#include "americas/src/sub_story/game/task/ai_1441c16b0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_145072460.h"

int32_t class_1464c9f90::vf50(void *a2)
{
    uint32_t v1, v3, v4, v5, v8, v15, v17;
    struct s_1436a7470_32 *v2;
    void *v6, *v16;
    uint64_t v7, v12;
    struct s_1436a7470_34 *v9;
    uint8_t v10;
    struct s_1436a7470_35 *v11;
    struct s_1436a7470_36 *v13;
    struct s_1438cf4c0_0 *v14;

    v1 = this->f0x988_32;
    if (__builtin_expect(!!(v1 == 0x1ffff), 1)) {
        return 246;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab7f648));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) > 0x1ffff) {
        return 246;
    }
    v5 = v2->f0x30_32;
    if ((v4 & v5) != v5) {
        return 246;
    }
    v6 = (void *)v2->f0x0_64;
    if (v6 == NULL) {
        return 246;
    }
    v7 = v3 * v2->f0x8_32;
    v8 = *(uint32_u *)(*(uint64_u *)a2 + 156);
    v9 = (struct s_1436a7470_34 *)sub_144fa1860(v8);
    if (v9 != NULL) {
        v10 = v9->f0xe40_64;
        if ((v10 & 4) != 0) {
            return 244;
        }
        if ((v10 & 0x10) != 0) {
            return 205;
        }
        if ((v10 & 8) != 0) {
            return 245;
        }
    }
    v11 = (struct s_1436a7470_35 *)sub_144d9f7c0(v8);
    if (v11 != NULL) {
        if (v11->f0x1bd0_32 != -1) {
            return 243;
        }
    }
    v12 = sub_144ef6280(v8);
    if ((*(uint8_t *)(v12 + 105) & 8) != 0 || (*(uint8_t *)(v12 + 245) & 8) != 0) {
        return 242;
    }
    v13 = (struct s_1436a7470_36 *)sub_144da10f0(v8);
    if (v13 == NULL) {
        return 65;
    }
    v14 = (struct s_1438cf4c0_0 *)sub_144f3ea40(((struct class_146628a10 *)(v13->f0x650_64)), 16);
    if (v14 == NULL) {
        v15 = 65;
    } else {
        if ((uint8_t)sub_1438cf4c0(v14, __noarg, __noarg) == 0) {
            return 65;
        }
        v16 = ((char *)(v6)) + v7;
        v17 = (uint32_t)sub_1441c16b0(((struct s_140090fb0_0 *)(v16)), this->f0x980_32, ((struct s_1400016d0_33 *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 2436);
        if (!(v17 == 52)) {
            if (v17 == 0) {
                sub_1436a77b0(v16, 1);
                return 1;
            }
            if (this->f0x984_8 != 0) {
                return 1;
            }
            sub_1436a76e0(v16);
        } else {
            sub_1436a77b0(v16, 0);
        }
        v15 = 248;
    }
    return v15;
}

void class_1464c9f90::vf59()
{
    uint32_t v1, v3, v4, v5;
    struct s_1436a7620_32 *v2;
    uint64_t v6;

    v1 = this->f0x988_32;
    if (__builtin_expect(!!(v1 == 0x1ffff), 1)) {
        return;
    }
    v2 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab7f648));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) <= 0x1ffff) {
        v5 = v2->f0x30_32;
        if ((v4 & v5) == v5) {
            v6 = v2->f0x0_64;
            if (v6 != 0) {
                sub_1436a76e0(((void *)(v6 + v3 * v2->f0x8_32))); return;
            }
        }
    }
    return;
}

int32_t class_1464c9f90::vf71(struct s_1401af510_1 *a2, void *a3)
{
    uint64_t v1;
    uint128_t local_28;

    class_146488ca0__vf71((struct class_146488ca0 *)this, a2, a3);
    a2->f0x50_64 = 0;
    v1 = sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)((void *)this)) + 48)), &local_28);
    *(uint128_t *)(((char *)((void *)a2)) + 224) = local_28;
    return v1;
}

int32_t class_1464c9f90::vf74()
{
    return this->f0x984_8 != 0 ? (uint32_t)247 : 1;
}

uint64_t sub_1436a76e0(void *a1)
{
    uint64_t local_28;
    uint8_t local_20[32];

    local_28 = (uint64_t)a1;
    *(ptr_u *)local_20 = &local_28;
    *(ptr_u *)&local_20[8] = (void *)sub_1436a7730;
    *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    return ((uint64_t)(sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_20)))));
}

uint64_t sub_1436a7730(void *a1)
{
    struct s_1436a7730_32 *v1;
    uint64_t v2;
    struct s_1436a7730_33 *v3;
    uint32_t v4, v6;
    int32_t v5;

    v1 = ((struct s_140e21fa0_33 *)(*(ptr_u *)&g_14ab5d000));
    sub_140e220c0();
    v2 = *(uint64_u *)a1;
    v3 = (struct s_1436a7730_33 *)sub_140e220e0(v1->f0x2964_32, ((void *)(v1->f0x2968_64)), ((void *)(v2)));
    if (v3 == NULL || v3->f0xc_8 != 1) {
        return sub_140e220d0();
    }
    if (v3->f0xd_8 == 0) {
        v4 = v3->f0x4_32;
        v5 = *(uint32_u *)&g_14abbef40;
    } else {
        v6 = *(uint32_u *)&g_14abbef40;
        v3->f0x4_32 = v6;
        v3->f0xd_8 = 0;
        v4 = v6;
        v5 = v6;
    }
    if ((int32_t)(v4 + v3->f0x8_32) <= v5) {
        sub_1433eb4f0(((struct s_1400095e0_32 *)(((char *)((void *)v1)) + 0x2960)), v2);
    }
    return sub_140e220d0();
}

void sub_1436a77b0(void *a1, uint8_t a2)
{
    uint8_t local_30[9];
    uint8_t local_20[32];

    *(ptr_u *)local_30 = a1;
    *(uint8_t *)&local_30[8] = a2;
    *(ptr_u *)local_20 = local_30;
    *(ptr_u *)&local_20[8] = (void *)sub_1436a7800;
    *(ptr_u *)&local_20[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_20)));
    return;
}

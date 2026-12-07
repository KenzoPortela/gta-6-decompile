#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141c02690.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/network/network_1403dbda0.h"
#include "americas/src/sub_story/game/network/network_1403dbdb0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/scene/scene_1408fea70.h"
#include "americas/src/sub_story/game/scene/scene_14095e9b0.h"
#include "americas/src/sub_story/game/control/control_140dcdec0.h"
#include "americas/src/sub_story/game/audio/audio_140e0cdc0.h"
#include "americas/src/sub_story/game/camera/camera_140f0a5e0.h"
#include "americas/src/sub_story/game/network/network_14121f370.h"
#include "americas/src/sub_story/game/peds/peds_1412d64c0.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/system/system_1454e2570.h"

int32_t sub_141c02690(struct class_146330040 *a1)
{
    uint64_t rbp;
    struct s_141c02690_32 *v1;
    void *v2, *v3, *v6;
    uint128_t v4, v14;
    uint64_t v5, v13;
    struct class_14633aab0 *v7;
    uint32_t v8, v9;
    struct s_1412d64c0_0 *v10;
    struct s_141c02690_33 *v11;
    struct s_141c02690_34 *v12;
    uint8_t local_78[32];
    uint8_t local_50[32];

    v1 = (struct s_141c02690_32 *)a1->f0x10_64;
    v2 = (void *)sub_140dcf790(v1);
    if (v2 == NULL) {
        return 0;
    }
    if (a1->f0x2a8_64 == 0) {
        v3 = (void *)a1 + 672;
        sub_144dd57c0(local_50, 0, sub_14095f3c0, 0, 0);
        *(ptr_u *)&local_50[24] = (void *)sub_14095eb60;
        v4 = *(uint128_u *)local_50;
        v5 = *(uint64_u *)&local_50[16];
        *(uint64_u *)&local_78[24] = *(uint64_u *)&local_50[24];
        *(uint64_u *)&local_78[16] = v5;
        *(uint128_u *)local_78 = v4;
        sub_1403dbda0(v3, local_78);
        sub_1403dbdb0(v2, v3, 0, 0);
    }
    v6 = (void *)a1 + 576;
    if (a1->f0x288_64 != 0) {
        if ((uint8_t)sub_1402130b0(v6) == 0) {
            return 0;
        }
        v7 = (struct class_14633aab0 *)a1->f0x290_64;
        if (v7 == NULL) {
            sub_1402104d0(v6, v1, &g_146330a98, 0);
            v7 = (struct class_14633aab0 *)a1->f0x290_64;
            if (v7 == NULL) {
                return 0;
            }
            rbp = 0;
        }
        v8 = (rbp & 0xffffffffffffff00) | 1;
        if ((v7->f0x22c_8 & 2) != 0) {
            return v8;
        }
        sub_140210500(v6);
        return v8;
    }
    sub_1408e2260(v6, &g_146330a98);
    if ((uint8_t)sub_1402130b0(v6) == 0) {
        return 0;
    }
    if (a1->f0x290_64 == 0) {
        sub_1402104d0(v6, v1, &g_146330a98, 0);
    }
    if (v1->f0x30_8 != 4) {
        return 0;
    }
    v9 = v1->f0x9c_32;
    v10 = (struct s_1412d64c0_0 *)sub_1454e2570(v9);
    v11 = (struct s_141c02690_33 *)sub_1408fea70(a1->f0x238_64);
    if (v11 == NULL || (v11->f0x7f4_8 & 8) == 0) {
        v12 = (struct s_141c02690_34 *)sub_1450da490(v9);
        if (v12 == NULL) {
            v13 = 0;
        } else {
            v13 = (__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)((v12->f0x12_8 & 0xc0) != 0);
        }
    } else {
        v13 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
    }
    v14 = sub_141c02860(v1, v13);
    a1->f0x538_32 = v14;
    sub_1412d64c0(v10, a1->f0x290_64, v14, 0);
    return ((uint64_t)v9 & 0xffffffffffffff00) | 1;
}

float sub_141c02860(struct s_1413139f0_0 *a1, uint8_t a2)
{
    uint32_t local_4;

    if (a2 != 0) {
        return 0.0f;
    }
    if (a1 != NULL) {
        if ((uint8_t)sub_1413139f0(a1, &local_4, 1) != 0) {
            return as_f32(local_4);
        }
    }
    return 0.25f;
}

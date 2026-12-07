#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141818560.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_140078fe0.h"
#include "americas/src/sub_story/game/stats/stats_1407e3090.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/animation/animation_1419c1280.h"
#include "americas/src/sub_story/game/audio/audio_14242c950.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_1451e3fc0.h"
#include "americas/src/sub_story/game/control/control_145352350.h"
#include "americas/src/sub_story/game/task/ai_1453df200.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457c81c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457c8200.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457c8270.h"

uint64_t class_1465ab380::vf2()
{
    return sub_141818570(this);
}

uint64_t sub_141818570(struct class_1465ab380 *a1)
{
    struct s_141818570_33 *v1, *v4;
    uint32_t v2, v5, v8, v9, v16, v17, v20, v26, v27;
    uint64_t v3, v7, v10, v21;
    uint8_t v6, v23;
    int64_t v11, v12, v13;
    int32_t v14, v19;
    void *v15;
    struct s_1451e3ff0_1 *v18;
    struct s_141818570_34 *v22;
    struct s_1407e3090_0 *v24;
    struct s_141818570_35 *v25;
    uint32_t local_54;
    uint8_t local_50[16];
    uint8_t local_40[32];

    if ((a1->f0x68_8 & 1) != 0) {
        if (sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 108))) == 0) {
            if ((uint8_t)sub_1457c8200(((struct class_1465fb480 *)(a1->f0x40_64))) != 0) {
                sub_1457c8270(a1);
            }
            v1 = (struct s_141818570_33 *)a1->f0x90_64;
            if (v1 != NULL && a1->f0xa8_64 != 0) {
                *(uint32_u *)local_50 = 0;
                v2 = (uint32_t)sub_1419c1280(v1, 0xf2ba4b2);
                if ((int32_t)v2 < 0 || v1->f0x8_32 <= v2) {
                    v3 = 0xffffffff;
                } else {
                    v3 = *(uint32_u *)(((char *)((void *)v1)) + ((uint64_t)v2 << 3) + 16);
                }
                sub_1457c81c0(v3, local_40);
                v4 = (struct s_141818570_33 *)a1->f0x90_64;
                v5 = (uint32_t)sub_1419c1280(v4, 0x1b637b5f);
                if ((int32_t)v5 < 0 || v4 == NULL || v4->f0x8_32 <= v5) {
                    v6 = 255;
                } else {
                    v6 = *(uint32_u *)(((char *)((void *)v4)) + ((uint64_t)v5 << 3) + 16);
                }
                sub_1457c81c0(v6, local_50);
                v7 = *(uint64_u *)&g_14ab7ef38;
                v8 = *(uint32_u *)local_50;
                v9 = *(uint32_u *)local_40 - v8;
                v10 = (uint64_t)(uint32_t)v7 * 0x5cdcfaa7 + (v7 >> 32);
                *(uint64_u *)&g_14ab7ef38 = v10;
                v11 = (uint32_t)v10 & 0x7fffffff;
                v12 = (int32_t)(((uint64_t)v8 << 1) + 1);
                v13 = v11 / v12;
                if ((int32_t)v13 != v13) __trap("de");
                v14 = v9 + (uint32_t)(v11 % v12);
                a1->f0x74_32 = (~(v14 >> 31) & v14) + *(uint32_u *)&g_14aa31a7c;
            }
        }
    }
    a1->f0x68_8 = a1->f0x68_8 & 0xfe;
    v15 = ((char *)((void *)a1)) + 108;
    if (sub_144da31b0(((struct s_140837590_37 *)(v15))) != 0) {
        v16 = *(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
        if ((uint8_t)sub_144e23920(v16) != 0) {
            sub_1409519a0(((struct s_140318010_0 *)(sub_144da31b0(((struct s_140837590_37 *)(v15))))), 1, 0x7585d45d);
        }
    }
    v17 = a1->f0x74_32 - 1;
    if (v17 >= *(uint32_u *)&g_14aa31a7c) {
        return v17;
    }
    v18 = (struct s_1451e3ff0_1 *)a1->f0xa8_64;
    v19 = (uint32_t)sub_145352f00(v18, 0x210e0f0b);
    if (v19 < 0) {
        v20 = 0xffffffff;
    } else {
        sub_1451e3fc0(&local_54, v18, (uint32_t)v19);
        v20 = local_54;
    }
    v21 = ((uint64_t)(sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(0))), v20, 77)));
    v22 = (struct s_141818570_34 *)sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64)));
    v23 = v22->f0x30_8;
    v24 = (struct s_1407e3090_0 *)sub_1453df200(v23);
    if (v24 != NULL) {
        v25 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v23 << 3))));
        v26 = (uint32_t)(((uint64_t)v22 - v25->f0x0_64) / v25->f0x8_32) & 0x1ffff;
        v27 = *(uint32_u *)(v25->f0x28_64 + ((uint64_t)v26 << 2));
        *(ptr_u *)local_40 = local_50;
        *(uint64_u *)local_50 = v21;
        *(ptr_u *)&local_40[8] = (void *)sub_14242c950;
        *(uint32_u *)&local_50[8] = (((uint32_t)v23 & 0x1f) << 17) | v26 | ((v27 << 5) & 0xffc00000);
        *(ptr_u *)&local_40[16] = (void *)sub_1408d04c0;
        *(uint32_u *)&local_50[12] = 0;
        *(ptr_u *)&local_40[24] = (void *)sub_140004380;
        v24 = (struct s_1407e3090_0 *)sub_1407e3090(v24, v22, 0xe61709e7, local_40);
    }
    a1->f0x74_32 = 0;
    return (uint64_t)v24;
}

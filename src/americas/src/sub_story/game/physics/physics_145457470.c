#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145457470.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_14016a240.h"
#include "americas/src/sub_story/game/system/system_1401efa40.h"
#include "americas/src/sub_story/game/task/ai_1402ec830.h"
#include "americas/src/sub_story/game/streaming/streaming_1406da3f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a744f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/physics/physics_1453808f0.h"
#include "americas/src/sub_story/game/peds/peds_145478b60.h"

void sub_145457470(void *a1, uint64_t a2, uint64_t a3, uint128_t a4)
{
    struct s_145457470_32 *v1;
    uint16_t v2;
    uint64_t v3, v6;
    uint32_t v4, v5, v8, v12;
    struct s_145457470_34 *v7;
    struct s_145457470_35 *v9;
    struct s_145457470_36 *v10;
    struct s_145457470_37 *v11;
    float v13, v14, v15, v16;
    bool v17;
    uint8_t local_f8[43];
    uint8_t local_cd[1];
    uint8_t local_cc[4];
    uint8_t local_c8[16];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[85];

    local_88 = *(uint128_t *)a1;
    sub_140a74540(&local_88, local_c8, local_cc, a4);
    v1 = *(ptr_u *)&g_1491884f8;
    *(uint32_u *)&g_149188500 = 0;
    v2 = *(uint16_u *)(v1->f0x318_64 + 8);
    if (v2 != 0) {
        v3 = 0;
        v4 = 0;
        do {
            if (*(uint8_t *)(local_f8 + v3 + 48) == 1) {
                v5 = v4 | ((uint32_t)1 << ((uint32_t)v3 & 0x1f));
                *(uint32_u *)&g_149188500 = v5;
                v4 = v5;
            }
            v3 = v3 + 1;
        } while (v2 != v3);
        if (v4 != 0) {
            *(uint32_u *)&g_149188500 = v4 | 0x10000;
        }
    }
    v6 = sub_1453808f0(0);
    if ((*(uint32_u *)&g_14918851c & (uint32_t)v6) != 0) {
        v7 = (struct s_145457470_34 *)((void * (*)(FD_ANYARGS))sub_1402ec830)(0);
        if (v7 != NULL) {
            v8 = v7->f0x9c_32;
            v9 = (struct s_145457470_35 *)sub_144e63d10(v8);
            if (v9 != NULL) {
                if (v9->f0x6d4_8 == 1) {
                    v10 = (struct s_145457470_36 *)sub_1450f21c0(v8);
                    if ((uint8_t)sub_144ead4e0(v10->f0x8_64, v10->f0x28_64) == 0) {
                        v11 = (struct s_145457470_37 *)sub_144eda820(v8);
                        v12 = v11->f0x14_32;
                        if ((uint8_t)sub_145478b60(v11->f0x10_32, v12, 0, 0, 1) == 0 && (v12 & 2) == 0) {
                            *(uint32_u *)&g_14918850c = v9->f0x6d0_32;
                            goto L_145457590;
                        }
                    }
                }
            }
            *(uint32_u *)&local_78[72] = 0;
            *(uint16_u *)&local_78[82] = 0;
            *(uint8_t *)&local_78[84] = 0;
            local_a8 = *(uint128_t *)((void *)v7 + 112);
            sub_144dc3790(&local_a8, &local_98);
            local_b8 = local_98;
            sub_1406dc960(&local_b8, local_78, &g_14918850c, local_cd);
        }
    L_145457590:
        v13 = *(float_u *)&g_149188508;
        v14 = (float)(int64_t)(uint64_t)*(uint32_u *)&g_14abbef50;
        v15 = *(float_u *)&g_14918850c;
        if (v15 > v13) {
            v16 = f32_fma(v14, 0.0005f, v13);
            v17 = !(v16 > v15);
        } else {
            if (!(v13 > v15)) {
                return;
            }
            v16 = f32_fma(v14, -0.0005f, v13);
            v17 = !(v15 > v16);
        }
        *(float_u *)&g_149188508 = v16;
        if (!v17) {
            *(float_u *)&g_149188508 = v15;
        }
    } else {
        *(uint32_u *)&g_149188508 = 0;
        *(uint32_u *)&g_14918850c = 0;
    }
    return;
}

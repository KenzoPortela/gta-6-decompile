#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14172cba0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/task/ai_1403acc30.h"
#include "americas/src/sub_story/game/vfx/vfx_14041aa80.h"
#include "americas/src/sub_story/game/task/ai_1405e2810.h"
#include "americas/src/sub_story/game/peds/peds_140995080.h"
#include "americas/src/sub_story/game/task/ai_1409ac7a0.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/camera/camera_140ea5930.h"
#include "americas/src/sub_story/game/streaming/streaming_140ed2420.h"
#include "americas/src/sub_story/game/network/network_14172ce30.h"
#include "americas/src/sub_story/game/renderer/renderer_141961140.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/task/ai_145008a70.h"
#include "americas/src/sub_story/game/network/network_1451c4110.h"
#include "americas/src/sub_story/game/vfx/vfx_14525ad80.h"
#include "americas/src/sub_story/game/vfx/vfx_14525b5b0.h"

int32_t sub_14172cba0(struct s_14172cba0_0 *a1)
{
    struct s_14172cba0_32 *v1;
    struct s_14172cba0_33 *v2;
    uint64_t v3, v7, v14;
    uint32_t v4, v8, v9;
    struct s_14525b5b0_0 *v5;
    struct s_14172cba0_34 *v6;
    void *v10, *v11;
    struct s_14172cba0_35 *v12;
    struct s_14172cba0_36 *v13;
    uint8_t local_158[16];
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_128[258];

    v1 = (struct s_14172cba0_32 *)sub_1451c4110(a1, 0);
    v2 = (struct s_14172cba0_33 *)sub_1451c4110(a1, 1);
    if ((void *)v1 == v2) {
        return 0;
    }
    if (a1->f0x3c_32 != 6) {
        ((void (*)(FD_ANYARGS))sub_140ea5930)(v1, v2,   &v3);
        if ((uint8_t)v3 == 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_140ed24c0(v1->f0x9c_32, v2->f0x9c_32, 0) != 0) {
        return 0;
    }
    if ((uint8_t)sub_140ed24c0(v2->f0x9c_32, v1->f0x9c_32, 0) != 0) {
        return 0;
    }
    if ((uint8_t)sub_140ed24c0(v1->f0x9c_32, v2->f0x9c_32, 1) != 0) {
        v4 = 0;
    } else {
        v5 = (struct s_14525b5b0_0 *)sub_144f3aef0(v1->f0x9c_32);
        if (v5 != NULL) {
            *(uint16_u *)local_128 = 0;
            *(uint8_t *)&local_128[2] = 1;
            *(v256_u *)&local_128[8] = v256(0, 0, 0, 0);
            *(v256_u *)&local_128[40] = v256(0, 0, 0, 0);
            *(uint16_u *)&local_128[72] = 0;
            *(v256_u *)&local_128[80] = v256(0, 0, 0, 0);
            *(uint32_u *)&local_128[112] = 0;
            *(v256_u *)&local_128[216] = v256(0, 0, 0, 0);
            *(v256_u *)&local_128[120] = v256(0, 0, 0, 0);
            *(v256_u *)&local_128[152] = v256(0, 0, 0, 0);
            *(v256_u *)&local_128[184] = v256(0, 0, 0, 0);
            *(v256_u *)&local_128[226] = v256(0, 0, 0, 0);
            sub_144ed0120(local_128, 0, v1);
            sub_144ed0120(local_128, 1, v2);
            sub_14525b3b0(local_158);
            v6 = *(ptr_u *)&g_149dc5c20;
            v7 = sub_14172ce30(v6->f0x40_64, v6->f0x48_16, 0xd6ac41b4);
            if (v7 != 0) {
                if ((uint8_t)sub_14525b5b0(v5, local_158, v7, local_128) != 0) {
                    return 0;
                }
            }
        }
        if ((uint16_t)v2->f0xa0_32 != (uint16_t)v1->f0xa0_32) {
            v4 = 0;
        } else if ((uint8_t)sub_1405e4a60(v1, v2) == 0) {
            v4 = 0;
        } else {
            v8 = v1->f0x9c_32;
            local_138 = *(uint128_t *)((void *)v1 + 112);
            if ((uint8_t)sub_1403acc30(&local_138, v8, v2, 1) == 0) {
                v4 = 0;
            } else if ((uint8_t)sub_1405e4a60(v2, v1) == 0) {
                v4 = 0;
            } else {
                v9 = v2->f0x9c_32;
                local_148 = *(uint128_t *)((void *)v2 + 112);
                if ((uint8_t)sub_1403acc30(&local_148, v9, v1, 0) == 0) {
                    return 0;
                }
                v10 = (void *)sub_145009180(v1->f0x9c_32);
                v11 = (void *)sub_145009180(v2->f0x9c_32);
                if (v10 == NULL || v11 == NULL) {
                    return 1;
                }
                v12 = (struct s_14172cba0_35 *)VCALL(v10, 8)(v10);
                v13 = (struct s_14172cba0_36 *)VCALL(v11, 8)(v11);
                if (v12 == NULL || v13 == NULL) {
                    v4 = 1;
                } else {
                    v14 = v12->f0x20_64;
                    if (v14 == 0 || v14 == *(uint64_u *)&g_147c30998 || v14 != v13->f0x20_64) {
                        v4 = 1;
                    } else {
                        v4 = 0;
                    }
                }
            }
        }
    }
    return v4;
}

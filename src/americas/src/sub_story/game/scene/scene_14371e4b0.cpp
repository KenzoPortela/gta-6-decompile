#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14371e4b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/scene/scene_14062f890.h"
#include "americas/src/sub_story/game/network/network_1406d2e80.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/peds/peds_14101e4e0.h"
#include "americas/src/sub_story/game/scene/scene_141db0e90.h"
#include "americas/src/sub_story/game/scene/scene_14371e440.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c5750.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t class_1464f5690::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14371e4b0_33 *v1;
    struct s_14371e4b0_34 *v2;
    struct s_144f3ea40_0 *v3;
    uint64_t v4, v16;
    uint32_t v5, v9;
    struct s_14371e4b0_39 *v6;
    struct s_14371e4b0_40 *v7;
    struct s_14371e4b0_41 *v8;
    struct s_14371e4b0_42 *v10;
    struct s_14371e4b0_35 *v11;
    struct s_14371e4b0_36 *v12;
    struct s_1450cb0e0_0 *v13, *v15;
    struct s_1450cb0e0_0 *v14;
    uint32_t local_b2c;
    uint8_t local_b28[136];
    uint8_t local_a98[400];
    uint8_t local_908[2229];

    v1 = (struct s_14371e4b0_33 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14371e4b0_34 *)sub_144da10f0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_144f3ea40_0 *)v2->f0x650_64;
    if (sub_144f3ea40(v3, 133) == 0) {
        v4 = sub_144f3ea40(v3, 366);
        v5 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
        if (v4 != 0) {
            return v5;
        }
        v6 = (struct s_14371e4b0_39 *)sub_144f3ea40(v3, 114);
        if (v6 == NULL) {
            return 0;
        }
        v7 = (struct s_14371e4b0_40 *)sub_1454c5750(v6);
        if (v7 == NULL) {
            return 0;
        }
        if ((v7->f0x38_32 & 0x100075c) != 0) {
            return v5;
        }
        v8 = (struct s_14371e4b0_41 *)v6->f0x4c8_64;
        if (v8 != NULL) {
            v9 = v6->f0x5b0_32;
            if (v9 < v8->f0x10_16) {
                v10 = ((struct s_140088aa0_34 *)(*(ptr_u *)(v8->f0x8_64 + ((uint64_t)v9 << 3))));
                if (v10 != NULL && (v10->f0xc_8 & 4) != 0) {
                    return v5;
                }
            }
        }
    } else {
        v11 = (struct s_14371e4b0_35 *)sub_144e6ea00(a2, this->f0x14_32);
        if (v11 == NULL) {
            return 0;
        }
        v12 = (struct s_14371e4b0_36 *)sub_144da10f0(v11->f0x9c_32);
        if (v12 == NULL) {
            return 0;
        }
        if (sub_144f3ea40(((struct class_146628a10 *)(v12->f0x650_64)), 132) == 0) {
            return 0;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            local_b2c = 0;
        }
        sub_1406d2e80(((struct s_1406d2e80_0 *)(local_908)), v11, ((struct s_1400016d0_33 *)(sub_144e6ea20(a2, this->f0x10_32))), &local_b2c);
        *(uint8_t *)&local_908[2228] = *(uint8_t *)&local_908[2228] | 1;
        sub_1406d5560(local_a98, local_908);
        *(uint128_t *)local_b28 = 0;
        *(uint64_u *)&local_b28[16] = 0;
        *(uint64_u *)&local_b28[24] = 0x3f80000000000000;
        *(uint128_t *)&local_b28[32] = 0;
        *(uint64_u *)&local_b28[48] = 0x3f8000003f800000;
        *(uint64_u *)&local_b28[56] = 0x3f8000003f800000;
        *(uint128_t *)&local_b28[64] = 0;
        *(uint32_u *)&local_b28[80] = 0x1ffff;
        *(uint64_u *)&local_b28[84] = 0;
        *(uint16_u *)&local_b28[92] = 255;
        *(uint8_t *)&local_b28[94] = 0;
        *(uint64_u *)&local_b28[96] = 0x1ffff00000000;
        *(uint64_u *)&local_b28[104] = 0x1ffff;
        *(uint32_u *)&local_b28[112] = 0;
        *(uint64_u *)&local_b28[120] = 0x1ffff00000000;
        *(uint64_u *)&local_b28[128] = 0;
        sub_140a0ac80(((struct s_140a0ac80_0 *)(local_b28)));
        sub_141db0e90(((struct s_1406d2d80_0 *)(local_a98)), ((struct s_1437a3260_2 *)(local_b28)), 0xc98fbbc3);
        v13 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_b28));
        v14 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_b28[8]));
        if (v14 == NULL) {
            v15 = v13;
            v16 = (uint64_t)local_b28;
        } else {
            sub_1450cb0e0(v14, &local_b28[8]);
            v15 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_b28));
            v16 = (uint64_t)&local_b28[8];
        }
        *(uint64_u *)&local_b28[8] = 0;
        if (v15 != NULL) {
            sub_1450cb0e0(v15, local_b28);
        }
        sub_14101e4e0(((struct s_14101e4e0_0 *)(local_908)));
        if (v13 != NULL) {
            return (v16 & 0xffffffffffffff00) | 1;
        }
    }
    return 0;
}

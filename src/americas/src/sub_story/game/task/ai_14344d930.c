#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14344d930.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_14010e990.h"
#include "americas/src/sub_story/game/physics/physics_14016a100.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/control/control_14053f9c0.h"
#include "americas/src/sub_story/game/vfx/vfx_141c2b9a0.h"
#include "americas/src/sub_story/game/animation/animation_142b808e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_145912c60.h"

uint64_t sub_14344d930(struct s_14344d930_0 *a1)
{
    uint64_t v1, v2, v4, v8, v11, v13, v15, v18;
    struct s_14344d930_33 *v3;
    uint16_t v5, v19;
    uint8_t v6, v12;
    uint32_t v7, v21, v22;
    void *v9, *v10, *v14;
    struct s_14344d930_35 *v16;
    struct s_14344d930_37 *v17, *v20;
    uint8_t local_118[60];
    uint64_t local_d0;
    uint8_t local_c8[160];

    v1 = *(uint64_u *)&g_146df5b88;
    v2 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    *(uint64_u *)&g_146df5b88 = v2;
    sub_14016a100(&local_d0, a1, *(uint32_u *)(g_1464050a0 + ((int64_t)(int32_t)f32_to_i32_trunc((float)(int32_t)((uint32_t)v2 & 0x7fff) * 0.00021362305f) << 2)));
    v3 = *(ptr_u *)&g_14abbf348;
    v4 = local_d0;
    v5 = 0xffff;
    v6 = 255;
    *(uint128_t *)local_118 = 0;
    v7 = (uint32_t)v4 >> 16;
    v8 = (uint32_t)(uint16_t)v4 << 4;
    *(uint64_u *)&local_118[16] = 0x3f80000000000000;
    *(uint64_u *)&local_118[24] = 0;
    *(uint32_u *)&local_118[56] = 2;
    v9 = (void *)v3->f0x28_64;
    v10 = v9 + v8;
    if (*(uint16_u *)(v10 + 8) != (uint16_t)(v4 >> 16)) {
        v11 = 0;
        v12 = 0;
    } else {
        v13 = *(uint64_u *)v10;
        if (v13 != 0) {
            VCALL(a1, 34)(a1, local_c8, v13, v4);
            v11 = *(uint64_u *)local_c8;
            v5 = *(uint16_u *)&local_c8[8];
            v6 = *(uint8_t *)&local_c8[10];
            v12 = *(uint8_t *)&local_c8[11];
            v7 = *(uint32_u *)&local_c8[12];
            v9 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
        } else {
            v11 = 0;
            v12 = 0;
        }
    }
    *(uint64_u *)&local_118[32] = v11;
    *(uint16_u *)&local_118[40] = v5;
    *(uint8_t *)&local_118[42] = v6;
    *(uint8_t *)&local_118[43] = v12;
    *(uint32_u *)&local_118[44] = v7;
    v14 = v9 + v8;
    if (*(uint16_u *)(v14 + 8) != (uint16_t)(v4 >> 16)) {
        v15 = 0;
    } else {
        v16 = *(ptr_u *)v14;
        if (v16 == NULL) {
            v15 = 0;
        } else {
            v17 = *(ptr_u *)(v16->f0x8_64 + 32);
            if (v17 != NULL) {
                v18 = v4 >> 32;
                if ((((uint16_t)(v4 >> 32) == 0xfffe) | (v17->f0x10_8 != 6)) == 0) {
                    v19 = (uint16_t)sub_1403dc2f0(v16, v18);
                    if (v19 == 0xffff) {
                        v15 = 0;
                    } else if (v19 >= v17->f0x9a_16) {
                        v15 = 0;
                    } else {
                        v20 = *(ptr_u *)(v17->f0x70_64 + ((uint64_t)v19 << 3));
                        if (v20 == NULL) {
                            v15 = 0;
                        } else {
                            v21 = v4 >> 48;
                            v15 = VCALL(v20, 9)(v20, v21 != 0xffff ? v21 : 0);
                        }
                    }
                } else {
                    v22 = v4 >> 48;
                    v15 = VCALL(v17, 9)(v17, v22 != 0xffff ? v22 : 0);
                }
            } else {
                v15 = 0;
            }
        }
    }
    *(uint64_u *)&local_118[48] = v15;
    *(ptr_u *)local_c8 = (void *)&g_1461c0200;
    *(uint64_u *)&local_c8[72] = 0xffffffff00000000;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint64_u *)&local_c8[96] = 0;
    }
    *(uint32_u *)&local_c8[32] = 0;
    *(uint128_u *)&local_c8[16] = 0;
    *(v256_u *)&local_c8[120] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_c8[152] = 0;
    *(uint32_u *)&local_c8[8] = 0;
    *(uint64_u *)&local_c8[36] = 0x3f8000003f800000;
    *(uint128_u *)&local_c8[44] = 0;
    *(uint32_u *)&local_c8[60] = 0x3f800000;
    *(uint64_u *)&local_c8[80] = 0;
    *(uint16_u *)&local_c8[12] = 0;
    *(uint32_u *)&local_c8[88] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint32_u *)&local_c8[64] = 0;
    *(uint128_u *)&local_c8[108] = 0;
    *(uint128_u *)&local_c8[96] = 0;
    sub_145912c60(a1, local_118, local_c8, 0);
    sub_142b82b10(a1, v4, 0x4c9ef866, 0xc004);
    return sub_141c2b9a0(a1, 0);
}

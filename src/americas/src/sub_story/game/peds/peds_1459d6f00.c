#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1459d6f00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/task/ai_1403d91c0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/task/ai_140a60570.h"
#include "americas/src/sub_story/game/peds/peds_140e80f90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_1451dbdb0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_1459d6f00(struct s_1403feba0_2 *a1, struct s_1459d6f00_1 *a2, struct s_1459d6f00_2 *a3, void *a4)
{
    uint8_t v1, v6;
    struct s_1459d6f00_33 *v2;
    uint32_t v3, v5, v8, v9, v10;
    uint64_t v4, v11;
    struct s_1459d6f00_36 *v7;
    uint8_t local_248[52];
    uint8_t local_208[228];
    uint8_t local_e8[20];

    sub_1407d1e30(local_208);
    v1 = a2->f0x30_8;
    v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3));
    v3 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    *(uint32_u *)&local_208[56] = (((uint32_t)v1 & 0x1f) << 17) | v3 | ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) << 5) & 0xffc00000);
    sub_1403feba0(local_208, a3, a1);
    *(uint32_u *)&local_e8[16] = (uint32_t)sub_1403feb80(a3, __noarg, __noarg);
    v4 = sub_140a60af0(a1, 0);
    if (v4 == 0) {
        v5 = 0;
    } else {
        sub_140e80f90(v4, a4, local_208);
        if (sub_1451dc190(*(uint64_u *)a4) != 0) {
            *(uint128_t *)local_248 = *(uint128_u *)a3;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v6 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint64_u *)&local_248[16] = a3->f0x10_64;
                if (v6 == 0) {
                    sub_1455db994();
                }
            } else {
                *(uint64_u *)&local_248[16] = a3->f0x10_64;
            }
            *(uint32_u *)&local_248[24] = a3->f0x18_32;
            *(uint128_u *)&local_248[28] = *(uint128_u *)((void *)a3 + 28);
            *(uint64_u *)&local_248[44] = a3->f0x2c_64;
            v7 = *(ptr_u *)(sub_1451dc190(*(uint64_u *)a4) + 456);
            if (v7 == NULL) {
                *(uint32_u *)local_248 = 0;
                v8 = 0;
            } else {
                v9 = v7->f0xa3c_32;
                *(uint32_u *)local_248 = v9;
                if (v9 == 0) {
                    v8 = 0;
                } else {
                    v10 = v9 * 9;
                    v8 = ((v10 >> 11) ^ v10) * 0x8001;
                }
            }
            *(uint32_u *)&local_248[4] = v8;
            sub_1404073c0(a1, a2, local_248);
            v5 = 1;
        } else {
            v5 = 0;
        }
    }
    sub_1403c9020(local_e8);
    if (*(uint16_u *)&local_208[226] != 0) {
        v11 = *(uint64_u *)&local_208[216];
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
    }
    return v5;
}

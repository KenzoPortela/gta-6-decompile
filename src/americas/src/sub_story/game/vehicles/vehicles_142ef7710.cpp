#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142ef7710.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/task/ai_1402b5ac0.h"
#include "americas/src/sub_story/game/animation/animation_140aed820.h"
#include "americas/src/sub_story/game/task/ai_140f139d0.h"
#include "americas/src/sub_story/game/task/ai_1412fce60.h"
#include "americas/src/sub_story/game/control/control_1413956b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417aa7d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/stats/stats_145897080.h"

void sub_142ef7710(struct s_142ef7710_0 *a1)
{
    struct s_142ef7710_33 *v1;
    struct s_142ef7710_34 *v2;
    uint32_t v3;
    struct s_142ef7710_41 *v4;
    struct class_146625d90 *v5;
    uint64_t v6, v7, v8, v9;
    uint8_t local_90[120];

    v1 = (struct s_142ef7710_33 *)a1->f0x0_64;
    v2 = (struct s_142ef7710_34 *)sub_1413975d0(a1->f0x8_32);
    if (v2 == NULL) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        v3 = ((uint32_t)v1->f0x28_8 << 12) | 0xa0;
        *(uint32_u *)local_90 = 0x20000;
    } else {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            v3 = ((uint32_t)v1->f0x28_8 << 12) | 0xa0;
            *(uint32_u *)local_90 = 0x20000;
        } else {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v3 = ((uint32_t)v1->f0x28_8 << 12) | 0xa0;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    *(uint32_u *)local_90 = 0x20000;
                } else {
                    sub_1455db994();
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                        *(uint32_u *)local_90 = 0x20000;
                    } else {
                        sub_1455db994();
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                            *(uint32_u *)local_90 = 0x20000;
                        } else {
                            sub_1455db994();
                            v4 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                            *(uint32_u *)local_90 = 0x20000;
                            if (v4->f0x8_8 == 0) {
                                sub_1455db994();
                            }
                        }
                    }
                }
            } else {
                v3 = ((uint32_t)v1->f0x28_8 << 12) | 0xa0;
                *(uint32_u *)local_90 = 0x20000;
            }
        }
    }
    *(uint64_u *)&local_90[4] = 0x840004;
    *(uint32_u *)&local_90[32] = 0;
    *(uint128_u *)&local_90[16] = 0;
    *(v256_u *)&local_90[72] = v256(0, 0, 0, 0);
    *(v256_u *)&local_90[40] = v256(0, 0, 0, 0);
    *(v256_u *)&local_90[88] = v256(0, 0, 0, 0);
    v5 = (struct class_146625d90 *)sub_144f93d60(v2->f0x24_32, ((void *)(v2->f0x28_64)), 5);
    if (v5 == NULL) {
        v5 = (struct class_146625d90 *)sub_144f97130(144);
        ((struct class_146625d90 *)(v5))->ctor_2();
        v5->f0x88_8 = 1;
        sub_1417aabd0(v2, v5);
    }
    v5->f0x8_32 = v3;
    sub_140aed820(((struct s_1403d4aa0_0 *)(((char *)((void *)v5)) + 16)), ((struct s_140aed820_1 *)(local_90)));
    sub_140f139d0(v2);
    *(uint32_u *)&local_90[100] = 0;
    v6 = *(uint64_u *)&local_90[104];
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    *(uint32_u *)&local_90[96] = 0;
    *(uint64_u *)&local_90[104] = 0;
    *(uint32_u *)&local_90[76] = 0;
    v7 = *(uint64_u *)&local_90[80];
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    *(uint32_u *)&local_90[72] = 0;
    *(uint64_u *)&local_90[80] = 0;
    *(uint32_u *)&local_90[44] = 0;
    v8 = *(uint64_u *)&local_90[48];
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    *(uint32_u *)&local_90[40] = 0;
    *(uint64_u *)&local_90[48] = 0;
    *(uint32_u *)&local_90[20] = 0;
    v9 = *(uint64_u *)&local_90[24];
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    return;
}

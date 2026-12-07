#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_143d57a10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_14010e990.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/peds/peds_1404b6840.h"
#include "americas/src/sub_story/game/peds/peds_14053f610.h"
#include "americas/src/sub_story/game/peds/peds_14053f620.h"
#include "americas/src/sub_story/game/control/control_14053f7f0.h"
#include "americas/src/sub_story/game/control/control_14053f9c0.h"
#include "americas/src/sub_story/game/peds/peds_140dd72b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140dd7330.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_143d57a10(struct s_143d57a10_0 *a1)
{
    uint64_t v1, v2, v4, v5;
    uint32_t v3;
    struct s_143d57a10_38 *v6;
    struct s_143d57a10_40 *v7, *v12;
    uint16_t v8, v9, v10, v11, v13;
    uint128_t local_18a8;
    uint128_t local_1898;
    uint8_t local_1888[12];
    uint8_t local_1848[5632];
    uint8_t local_248[548];

    __chkstk();
    sub_14053f620(local_1848);
    *(uint64_u *)local_248 = 1000;
    *(uint64_u *)&local_248[8] = 123;
    *(uint32_u *)&local_248[508] = 0x1ffff;
    *(uint64_u *)&local_248[512] = 0;
    *(uint64_u *)&local_248[520] = 0x100000000;
    *(uint32_u *)&local_248[528] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        *(uint32_u *)&local_248[532] = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        *(uint32_u *)&local_248[536] = 0;
    }
    *(uint8_t *)&local_248[540] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        *(uint32_u *)&local_248[544] = 0;
    }
    *(uint8_t *)&local_248[532] = *(uint8_t *)&local_248[532] | 1;
    sub_140dd72b0(local_248, a1->f0x0_32);
    sub_14053f610(local_248, 11);
    v3 = a1->f0x8_32;
    v4 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v3 << 4);
    if (*(uint16_u *)(v4 + 8) != (uint16_t)(v3 >> 16)) {
        v5 = 0;
    } else {
        v6 = *(ptr_u *)v4;
        if (v6 == NULL) {
            v5 = 0;
        } else {
            v7 = *(ptr_u *)(v6->f0x8_64 + 32);
            if (v7 == NULL) {
                v5 = 0;
            } else if (v7->f0x10_8 != 6) {
                v8 = a1->f0xe_16;
                v5 = VCALL(v7, 9)(v7, v8 != 0xffff ? (uint32_t)v8 : 0);
            } else {
                v9 = a1->f0xc_16;
                if (v9 == 0xfffe) {
                    v10 = a1->f0xe_16;
                    v5 = VCALL(v7, 9)(v7, v10 != 0xffff ? (uint32_t)v10 : 0);
                } else {
                    v11 = (uint16_t)sub_1403dc2f0(v6, v9);
                    if (v11 == 0xffff) {
                        v5 = 0;
                    } else if (v11 >= v7->f0x9a_16) {
                        v5 = 0;
                    } else {
                        v12 = *(ptr_u *)(v7->f0x70_64 + ((uint64_t)v11 << 3));
                        if (v12 == NULL) {
                            v5 = 0;
                        } else {
                            v13 = a1->f0xe_16;
                            v5 = VCALL(v12, 9)(v12, v13 != 0xffff ? (uint32_t)v13 : 0);
                        }
                    }
                }
            }
        }
    }
    local_1898 = *(uint128_t *)((void *)a1 + 32);
    local_18a8 = *(uint128_t *)((void *)a1 + 16);
    sub_140541120(local_1888, a1->f0x8_64, &local_18a8, &local_1898, v5);
    sub_14053f7f0(local_1848, local_1888);
    *(uint32_u *)&local_1888[8] = 0xffffffff;
    sub_140dd7330(a1->f0x30_64, local_1848, local_1888, 0, 0);
    *(uint64_u *)&local_248[8] = 123;
    sub_1404b6840(local_1848);
    return;
}

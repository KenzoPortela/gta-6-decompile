#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142b88d40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1404b6840.h"
#include "americas/src/sub_story/game/peds/peds_14053f610.h"
#include "americas/src/sub_story/game/peds/peds_14053f620.h"
#include "americas/src/sub_story/game/peds/peds_140dd72b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140dd7330.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ac7560.h"
#include "americas/src/sub_story/game/audio/audio_142b78a20.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_142b88d40(void *a1, uint32_t a2, void *a3)
{
    uint32_t v1, v2, v3, v9, v10, v13;
    uint64_t v4, v5, v6, v7, v11;
    void *v8;
    struct s_140dd7330_0 *v12;
    bool v14;
    uint64_t local_18b8;
    uint64_t local_18b0;
    uint8_t local_18a8[12];
    uint8_t local_1898[5632];
    uint8_t local_298[548];

    __chkstk();
    local_18b0 = (uint64_t)a1;
    v1 = a2 << 4;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(a3 + (uint64_t)(v2 >> 4) * 144 + (v2 & 0xf)))) break;
            v3 = v2 + 1;
            if (v1 == v3) {
                v2 = v1;
                break;
            }
            v2 = v3;
        }
    }
    v4 = (uint64_t)v1 * 9;
    v5 = (uint64_t)(v2 >> 4) * 144 + ((uint64_t)(v2 & 0xf) << 3);
    if (v5 == v4) {
        return;
    }
    local_18b8 = v4 + 16;
    v6 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v7 = v5 + 16;
    do {
        v8 = a3 + v7;
        v9 = *(uint32_u *)(v8 + 4);
        v10 = *(uint32_u *)v8;
        sub_14053f620(local_1898);
        *(uint64_u *)local_298 = 1000;
        *(uint64_u *)&local_298[8] = 123;
        *(uint32_u *)&local_298[508] = 0x1ffff;
        *(uint64_u *)&local_298[512] = 0;
        *(uint64_u *)&local_298[520] = 0x100000000;
        *(uint32_u *)&local_298[528] = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v11 = *(uint64_u *)v6;
        if (v11 == 0) {
            *(uint32_u *)&local_298[532] = 0;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v11 = *(uint64_u *)v6;
        }
        if (v11 == 0) {
            *(uint32_u *)&local_298[536] = 0;
        }
        *(uint8_t *)&local_298[540] = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v11 = *(uint64_u *)v6;
        }
        if (v11 == 0) {
            *(uint32_u *)&local_298[544] = 0;
        }
        *(uint8_t *)&local_298[532] = *(uint8_t *)&local_298[532] | 1;
        sub_140dd72b0(local_298, v9);
        sub_141ac7560(local_298, v10);
        sub_14053f610(local_298, 1);
        sub_142b7aed0(local_298, 0);
        v12 = (struct s_140dd7330_0 *)local_18b0;
        *(uint32_u *)&local_18a8[8] = 0xffffffff;
        sub_140dd7330(v12, local_1898, local_18a8, 1, 0);
        *(uint64_u *)&local_298[8] = 123;
        sub_1404b6840(local_1898);
        if (v2 == v1) {
            v13 = v1;
            goto continue_b26;
        }
        v13 = v2 + 1;
        for (;;) {
            v14 = v13 == v1;
            if (v13 >= v1) {
                if (v14) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(a3 + (uint64_t)(v13 >> 4) * 144 + (v13 & 0xf)))) goto continue_b26;
            v13 = v13 + 1;
        }
        v13 = v1;
    continue_b26:
        v7 = (uint64_t)(v13 >> 4) * 144 + ((uint64_t)(v13 & 0xf) << 3) + 16;
        v2 = v13;
    } while (v7 != local_18b8);
    return;
}

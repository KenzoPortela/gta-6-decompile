#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14049f9d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/network/network_1400919e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14049fdc0.h"
#include "americas/src/sub_story/game/stats/stats_14049fe10.h"
#include "americas/src/sub_story/game/renderer/renderer_1404a0060.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_1452aeef0.h"
#include "americas/src/sub_story/game/scene/scene_1452aef40.h"
#include "americas/src/sub_story/game/scene/scene_1452af620.h"
#include "americas/src/sub_story/game/system/system_1452b0ec0.h"
#include "americas/src/sub_story/game/scene/scene_1452b16d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_14049f9d0(struct s_14049f9d0_0 *a1)
{
    bool v1;
    uint32_t v2, v3, v9, v13;
    uint128_t v4;
    uint64_t v5, v6, v7, v8, v12;
    void *v10;
    struct s_14049f9d0_35 *v11;
    uint32_t local_1d3c;
    uint8_t local_1d38[64];
    uint8_t local_1cf8[2416];
    uint8_t local_1388[2432];
    uint8_t local_a08[80];
    uint8_t local_9b0[16];
    uint8_t local_9a0[2400];

    __chkstk();
    local_1d3c = 0x3fffff;
    sub_1452aef40(a1, local_9b0);
    v1 = *(uint32_u *)&local_9b0[4] == 0;
    if (v1) {
        v2 = 0xffffffff;
        v3 = 0x4000;
    } else {
        *(ptr_u *)&local_1d38[56] = local_1cf8;
        *(uint64_u *)&local_1d38[48] = 300;
        *(ptr_u *)&local_1cf8[2408] = local_1388;
        *(uint64_u *)&local_1cf8[2400] = 300;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            *(uint32_u *)&local_a08[16] = 0;
            *(uint128_t *)local_a08 = 0;
        }
        *(uint64_u *)&local_a08[20] = 0xffffffffffffffff;
        *(uint8_t *)&local_a08[32] = 0;
        *(uint32_u *)&local_a08[36] = 0;
        *(uint16_u *)&local_a08[40] = 256;
        *(uint64_u *)&local_a08[44] = 0xffffffffffffffff;
        *(uint16_u *)&local_1d38[20] = 0;
        *(uint8_t *)&local_1d38[44] = 0;
        *(uint16_u *)&local_1d38[30] = 0;
        *(uint128_u *)&local_a08[56] = 0;
        *(uint64_u *)&local_a08[72] = 0;
        *(uint32_u *)&local_1d38[26] = 0x10100;
        *(uint8_t *)&local_1d38[24] = 0;
        *(uint32_u *)&local_1d38[32] = 0;
        *(uint64_u *)&local_1388[2416] = 0xbf800000bf800000;
        *(uint32_u *)&local_1388[2428] = 0xbf800000;
        *(uint32_u *)&local_1d38[16] = 0;
        *(uint64_u *)&local_1d38[36] = 0xffffffff00004000;
        *(uint128_t *)local_1d38 = *(uint128_t *)((void *)a1 + 1424);
        *(uint32_u *)&local_1388[2400] = 2;
        *(uint16_u *)&local_1d38[22] = 1;
        v4 = a1->f0x5b0_64;
        *(uint64_u *)&local_1388[2404] = v_shuffle32x4(v4, v4, 1, 0, 6, 7);
        sub_14049fdc0(local_a08, 0xc703db5f);
        sub_14049fdc0(local_a08, 0xabe4d46);
        *(uint16_u *)&local_1d38[26] = 1;
        *(uint8_t *)&local_1d38[30] = 1;
        *(uint16_u *)&local_1d38[32] = 257;
        *(uint8_t *)&local_1d38[44] = 0;
        *(uint64_u *)&local_1d38[36] = 0xffffffff00004000;
        sub_1452af620(&local_1d3c, local_9b0, local_1d38);
        v3 = *(uint32_u *)&local_1d38[36];
        v2 = *(uint32_u *)&local_1d38[40];
        *(uint32_u *)&local_a08[60] = 0;
        v5 = *(uint64_u *)&local_a08[64];
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
        *(uint32_u *)&local_a08[56] = 0;
        *(uint64_u *)&local_a08[64] = 0;
        *(uint32_u *)&local_1cf8[2404] = 0;
        v6 = *(uint64_u *)&local_1cf8[2408];
        if ((uint64_t)local_1388 != v6 && v6 != 0) {
            sub_144d9c130(v6);
        }
        *(uint32_u *)&local_1cf8[2400] = 300;
        *(uint64_u *)&local_1cf8[2408] = 0;
        *(uint32_u *)&local_1d38[52] = 0;
        v7 = *(uint64_u *)&local_1d38[56];
        if ((uint64_t)local_1cf8 != v7 && v7 != 0) {
            sub_144d9c130(v7);
        }
    }
    *(uint32_u *)&local_9b0[4] = 0;
    v8 = *(uint64_u *)&local_9b0[8];
    if ((uint64_t)local_9a0 != v8 && v8 != 0) {
        sub_144d9c130(v8);
    }
    if (v1) {
        return;
    }
    v9 = local_1d3c;
    if ((~v9 & 0x3fffff) == 0) {
        return;
    }
    v10 = (void *)a1 + 328;
    sub_1452aeef0(v10, v9);
    a1->f0x2a8_64 = 0;
    a1->f0x2a0_8 = 0;
    if ((int32_t)v2 >= 0) {
        v11 = *(ptr_u *)&g_14a9ec8e0;
        if (v2 < v11->f0x98_16) {
            *(uint32_u *)local_1d38 = 0xffffffff;
            if ((uint8_t)sub_14049fe10(*(uint64_u *)(v11->f0x90_64 + ((uint64_t)v2 << 3)), v9, 0, local_1d38) != 0) {
                a1->f0x1c8_32 = (v2 << 16) | (uint16_t)v3;
                a1->f0x1cc_32 = *(uint32_u *)local_1d38;
            }
        }
    }
    sub_1404a0060(a1);
    v12 = v2;
    sub_1452b16d0(a1, v9, a1->f0x2b0_32, v12, v10, 1);
    *(uint32_u *)local_1d38 = 0xffffffff;
    sub_1452b0ec0(a1, local_9b0, v9, v12, v3, v10, local_1d38);
    v13 = *(uint32_u *)local_9b0;
    if ((~v13 & 0x3fffff) != 0) {
        sub_1452b16d0(a1, v13, a1->f0x2b0_32, *(uint32_u *)local_1d38, (void *)a1 + 472, 0);
    }
    return;
}

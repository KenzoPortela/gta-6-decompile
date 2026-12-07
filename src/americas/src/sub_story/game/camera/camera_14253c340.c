#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14253c340.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1404b6840.h"
#include "americas/src/sub_story/game/peds/peds_14053f610.h"
#include "americas/src/sub_story/game/peds/peds_14053f620.h"
#include "americas/src/sub_story/game/control/control_14053f7f0.h"
#include "americas/src/sub_story/game/control/control_14053f9c0.h"
#include "americas/src/sub_story/game/scene/scene_1406382f0.h"
#include "americas/src/sub_story/game/scene/scene_140638300.h"
#include "americas/src/sub_story/game/peds/peds_140dd72b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140dd72d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140dd7330.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_14253c340(struct s_14253c340_0 *a1)
{
    uint64_t v1, v2, v3, v4, v6;
    uint128_t v5;
    uint128_t local_18c8;
    uint128_t local_18b8;
    uint8_t local_18a8[12];
    uint8_t local_1868[5617];
    uint8_t local_268[548];

    __chkstk();
    sub_14053f620(local_1868);
    *(uint64_u *)local_268 = 1000;
    *(uint64_u *)&local_268[8] = 123;
    *(uint32_u *)&local_268[508] = 0x1ffff;
    *(uint64_u *)&local_268[512] = 0;
    *(uint64_u *)&local_268[520] = 0x100000000;
    *(uint32_u *)&local_268[528] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        *(uint32_u *)&local_268[532] = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        *(uint32_u *)&local_268[536] = 0;
    }
    *(uint8_t *)&local_268[540] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        *(uint32_u *)&local_268[544] = 0;
    }
    *(uint8_t *)&local_268[532] = *(uint8_t *)&local_268[532] | 1;
    sub_140dd72b0(local_268, a1->f0x8_32);
    sub_14053f610(local_268, a1->f0xc_32);
    sub_140dd72d0(local_268, a1->f0x10_64);
    v3 = a1->f0x40_64;
    local_18b8 = *(uint128_t *)((void *)a1 + 48);
    local_18c8 = *(uint128_t *)((void *)a1 + 32);
    sub_140541120(local_18a8, a1->f0x18_64, &local_18c8, &local_18b8, v3);
    sub_14053f7f0(local_1868, local_18a8);
    v4 = a1->f0x60_64;
    v5 = *(uint128_t *)((void *)a1 + 80);
    v6 = a1->f0x68_64;
    if ((uint8_t)sub_1406382f0(*(uint8_t *)&local_1868[5616]) != 0) {
        sub_140638300(local_1868);
    }
    *(uint8_t *)&local_1868[5610] = *(uint8_t *)&local_1868[5610] | 1;
    *(uint128_t *)&local_1868[4880] = v5;
    *(uint64_u *)&local_1868[4896] = v6;
    *(uint64_u *)&local_1868[4904] = v4;
    *(uint32_u *)&local_18a8[8] = 0xffffffff;
    sub_140dd7330(a1->f0x0_64, local_1868, local_18a8, 0, 1);
    *(uint64_u *)&local_268[8] = 123;
    sub_1404b6840(local_1868);
    return;
}

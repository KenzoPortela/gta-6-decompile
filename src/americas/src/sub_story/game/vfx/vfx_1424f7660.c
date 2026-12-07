#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1424f7660.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1404b6840.h"
#include "americas/src/sub_story/game/peds/peds_1404b6850.h"
#include "americas/src/sub_story/game/peds/peds_14053f610.h"
#include "americas/src/sub_story/game/peds/peds_14053f620.h"
#include "americas/src/sub_story/game/peds/peds_14053f650.h"
#include "americas/src/sub_story/game/control/control_14053f950.h"
#include "americas/src/sub_story/game/scene/scene_1406382f0.h"
#include "americas/src/sub_story/game/scene/scene_140638300.h"
#include "americas/src/sub_story/game/peds/peds_140dd72b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140dd72d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140dd7330.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_1424f7660(struct s_1424f7840_0 *a1, uint128_t a2)
{
    uint64_t v1, v2;
    uint8_t local_1858[5617];
    uint8_t local_258[548];

    __chkstk();
    sub_14053f620(local_1858);
    *(uint64_u *)local_258 = 1000;
    *(uint64_u *)&local_258[8] = 123;
    *(uint32_u *)&local_258[508] = 0x1ffff;
    *(uint64_u *)&local_258[512] = 0;
    *(uint64_u *)&local_258[520] = 0x100000000;
    *(uint32_u *)&local_258[528] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        *(uint32_u *)&local_258[532] = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        *(uint32_u *)&local_258[536] = 0;
    }
    *(uint8_t *)&local_258[540] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        *(uint32_u *)&local_258[544] = 0;
    }
    *(uint8_t *)&local_258[532] = *(uint8_t *)&local_258[532] | 1;
    sub_140dd72b0(local_258, a2);
    sub_140dd72d0(local_258, 0);
    sub_14053f610(local_258, 4);
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1406382f0)(*(uint8_t *)&local_1858[5616], 4)   != 0) {
        ((uint64_t (*)(FD_ANYARGS))sub_140638300)(local_1858, 4);
    }
    *(uint8_t *)&local_1858[5610] = *(uint8_t *)&local_1858[5610] | 1;
    *(v256_u *)&local_1858[4880] = v256(0, 0, 0, 0);
    sub_1424f7840(a1, local_1858);
    *(uint64_u *)&local_258[8] = 123;
    sub_1404b6840(local_1858);
    return;
}

void sub_1424f7840(struct s_1424f7840_0 *a1, struct s_14053f950_1 *a2)
{
    uint8_t local_20[12];

    sub_14053f650((void *)a2 + 5632, *(uint64_u *)a1->f0x1310_64);
    *(uint32_u *)&local_20[8] = 0xffffffff;
    sub_140dd7330(a1->f0x1160_64, a2, local_20, 0, 0);
    return;
}

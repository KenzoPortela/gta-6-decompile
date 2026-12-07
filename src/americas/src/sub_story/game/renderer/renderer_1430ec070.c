#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1430ec070.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14166ae70.h"
#include "americas/src/sub_story/game/scene/scene_14166b1b0.h"
#include "americas/src/sub_story/game/task/ai_141860b30.h"
#include "americas/src/sub_story/game/renderer/renderer_1430ebf90.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1430ec070(void)
{
    uint32_t v1;
    struct s_141865940_0 *v2, *v4, *v7;
    uint64_t v3, v6, v9;
    struct s_1430ec130_0 *v5, *v8;

    v1 = *(uint32_u *)&g_14a024624;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14a024630;
        v3 = (uint64_t)v1 * 1744;
        v4 = v2;
        v5 = (struct s_1430ec130_0 *)&g_14a024640;
        v6 = v3;
        do {
            v7 = (void *)v4 + 1744;
            v8 = (void *)v5 + 1744;
            sub_1430ec130(v5, v4);
            v4 = v7;
            v5 = v8;
            v6 = v6 - 1744;
        } while (v6 != 0);
        do {
            sub_141865940(v2);
            v2 = (void *)v2 + 1744;
            v3 = v3 - 1744;
        } while (v3 != 0);
    }
    v9 = *(uint64_u *)&g_14a024630;
    if (((v9 == 0) | (v9 == (uint64_t)&g_14a024640)) == 0) {
        sub_144d9c130(v9);
    }
    *(ptr_u *)&g_14a024630 = (void *)&g_14a024640;
    *(uint32_u *)&g_14a024620 = 20;
    return;
}

struct s_1430ec130_0 *sub_1430ec130(struct s_1430ec130_0 *a1, struct s_1430ec130_1 *a2)
{
    a1->f0x0_64 = a2->f0x0_64;
    *(uint128_t *)((void *)a1 + 16) = *(uint128_t *)((void *)a2 + 16);
    *(uint128_t *)((void *)a1 + 32) = *(uint128_t *)((void *)a2 + 32);
    a1->f0x30_32 = a2->f0x30_32;
    *(uint128_t *)((void *)a1 + 64) = *(uint128_t *)((void *)a2 + 64);
    *(uint128_t *)((void *)a1 + 80) = *(uint128_t *)((void *)a2 + 80);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x6c_32 = 0;
    }
    a1->f0x6c_32 = a2->f0x6c_32;
    a1->f0x70_8 = a2->f0x70_8;
    sub_14166b1b0((void *)a1 + 120);
    sub_14166b1b0((void *)a1 + 152);
    sub_14166b1b0((void *)a1 + 184);
    sub_14166b1b0((void *)a1 + 216);
    sub_14166b1b0((void *)a1 + 248);
    sub_14166b1b0((void *)a1 + 280);
    sub_14166b1b0((void *)a1 + 312);
    sub_14166b1b0((void *)a1 + 344);
    sub_14166b1b0((void *)a1 + 376);
    sub_14166b1b0((void *)a1 + 408);
    sub_14166b1b0((void *)a1 + 440);
    sub_14166b1b0((void *)a1 + 472);
    sub_14166b1b0((void *)a1 + 504);
    sub_14166b1b0((void *)a1 + 536);
    sub_14166b1b0((void *)a1 + 568);
    sub_14166b1b0((void *)a1 + 600);
    sub_14166b1b0((void *)a1 + 632);
    sub_14166b1b0((void *)a1 + 664);
    sub_14166b1b0((void *)a1 + 696);
    sub_14166b1b0((void *)a1 + 728);
    sub_14166b1b0((void *)a1 + 760);
    sub_14166b1b0((void *)a1 + 792);
    sub_14166b1b0((void *)a1 + 824);
    sub_14166b1b0((void *)a1 + 856);
    sub_14166b1b0((void *)a1 + 888);
    sub_14166b1b0((void *)a1 + 920);
    sub_14166b1b0((void *)a1 + 952);
    sub_14166b1b0((void *)a1 + 984);
    sub_14166b1b0((void *)a1 + 1016);
    sub_14166b1b0((void *)a1 + 1048);
    sub_14166b1b0((void *)a1 + 1080);
    sub_14166b1b0((void *)a1 + 1112);
    sub_14166b1b0((void *)a1 + 1144);
    sub_14166b1b0((void *)a1 + 1176);
    sub_14166b1b0((void *)a1 + 1208);
    sub_14166b1b0((void *)a1 + 1240);
    sub_14166b1b0((void *)a1 + 1272);
    sub_14166b1b0((void *)a1 + 1304);
    sub_14166b1b0((void *)a1 + 1336);
    sub_14166b1b0((void *)a1 + 1368);
    a1->f0x578_32 = 0;
    a1->f0x580_64 = 40;
    return a1;
}

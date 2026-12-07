#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14166ae70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_14166b1b0.h"
#include "americas/src/sub_story/game/task/ai_141860b30.h"
#include "americas/src/sub_story/game/renderer/renderer_1430ec070.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14166ae70(void)
{
    uint32_t v1, v2, v3;
    void *v4;
    uint64_t v5, v7;
    struct s_141865940_0 *v6;

    v1 = *(uint32_u *)&g_14a024624;
    if (v1 <= 19) {
        if (*(uint32_u *)&g_14a024620 < 20) {
            sub_1430ec070();
            v2 = *(uint32_u *)&g_14a024624;
            if (v2 == 20) {
                *(uint32_u *)&g_14a024624 = 20;
                return;
            }
            v3 = v2;
        } else {
            v3 = v1;
        }
        v4 = *(ptr_u *)&g_14a024630;
        v5 = (uint64_t)v3 * 1744;
        for (;;) {
            if (v4 != NULL) {
                sub_14166af20(v4 + v5);
            }
            if (v5 == 0x8170) {
                *(uint32_u *)&g_14a024624 = 20;
                return;
            }
            v5 = v5 + 1744;
        }
    }
    if (v1 != 20) {
        v6 = (struct s_141865940_0 *)(*(uint64_u *)&g_14a024630 + 0x8840);
        v7 = (uint64_t)v1 * 1744 - 0x8840;
        do {
            sub_141865940(v6);
            v6 = (void *)v6 + 1744;
            v7 = v7 - 1744;
        } while (v7 != 0);
    }
    *(uint32_u *)&g_14a024624 = 20;
    return;
}

struct s_14166af20_0 *sub_14166af20(struct s_14166af20_0 *a1)
{
    void *v1;

    a1->f0x0_64 = 0;
    *(v256_u *)((void *)a1 + 16) = v256(0, 0, 0, 0);
    a1->f0x30_32 = 0x1ffff;
    *(v256_u *)((void *)a1 + 64) = v256(0, 0, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x6c_32 = 0;
    }
    v1 = (void *)a1 + 120;
    a1->f0x70_8 = 0;
    memset(v1, 0, 1288);
    sub_14166b1b0(v1);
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

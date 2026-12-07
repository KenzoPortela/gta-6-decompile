#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee5710.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/peds/peds_1401ea7d0.h"
#include "americas/src/sub_story/game/stats/stats_1404e2ee0.h"
#include "americas/src/sub_story/game/stats/stats_1404e2f40.h"
#include "americas/src/sub_story/game/script/script_141794d60.h"
#include "americas/src/sub_story/game/streaming/streaming_142ebd1a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_142ee5710(struct s_142ee5710_0 *a1, void *a2, struct s_142ee5710_2 *a3)
{
    void *v1, *v3;
    uint64_t v2, v6;
    uint32_t v4;
    struct s_142ee5710_34 *v5;
    uint8_t local_64[4];
    uint8_t local_60[72];

    if ((uint8_t)sub_1404e2ee0(a3->f0x40_32) != 0) {
        sub_142ec0d10(a1, a2, a3, 0x1fd3f26b); return;
    }
    v1 = (void *)a3->f0x38_64;
    v2 = a3->f0x18_64;
    v3 = (void *)a3->f0x30_64;
    v4 = *(uint32_u *)(v1 != NULL ? (uint64_t)v1 + 8 : (uint64_t)&g_14671a1d0);
    *(uint64_u *)&local_60[8] = 0;
    *(uint32_u *)&local_60[16] = 0x1fd3f26b;
    *(uint8_t *)&local_60[20] = 0;
    *(ptr_u *)local_60 = (void *)&g_1466246a0;
    *(uint128_u *)&local_60[24] = *(uint128_u *)((void *)a3 + 32);
    *(uint128_u *)&local_60[40] = *(uint128_u *)(v3 + 32);
    *(uint64_u *)&local_60[56] = v2;
    *(uint32_u *)&local_60[64] = v4;
    *(uint32_u *)&local_60[68] = 0xb0d77466;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_142ed6280(a1->f0x8_64, a2, local_60, 2);
    v5 = (struct s_142ee5710_34 *)a1->f0x8_64;
    v6 = VCALL(v5, 1)(v5);
    sub_141794d60(a1, local_64, a3, (uint32_t)sub_142ec1010((uint32_t)v6), 0x1fd3f26b);
    return;
}

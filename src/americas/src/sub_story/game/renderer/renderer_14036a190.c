#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14036a190.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140111800.h"
#include "americas/src/sub_story/game/renderer/renderer_14013a5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d94c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/renderer/renderer_1452151f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14036a190(void)
{
    uint128_t v1;
    v256_t v2;
    uint64_t v3, v5, v8, v9;
    uint32_t v4;
    struct s_1452159b0_3 *v6;
    void *v7;
    uint8_t local_68[8];
    uint8_t local_60[64];

    v1 = *(uint128_t *)&g_1491886a0;
    v2 = *(v256_t *)&g_149188b40;
    *(uint64_u *)local_68 = 0x700000008;
    v3 = *(uint64_u *)&g_149188b68;
    *(uint128_u *)local_60 = v1;
    *(v256_u *)&local_60[16] = v2;
    *(uint64_u *)&local_60[48] = v3;
    if ((uint8_t)sub_1450cc9d0() != 0) {
        v4 = 7;
    } else {
        v5 = *(uint64_u *)&g_149188b60;
        *(uint32_u *)&local_68[4] = 8;
        *(uint64_u *)&local_60[56] = v5;
        v4 = 8;
    }
    v6 = (struct s_1452159b0_3 *)sub_144e6b070();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v7 = (void *)*(uint64_t __seg_gs *)0x58;
    v8 = *(uint64_u *)v7 + 4776;
    sub_1452159b0(*(uint64_u *)v8, v4, local_60, v6, 1, 0);
    if (*(uint8_t *)(*(uint64_u *)(v7 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v9 = *(uint64_u *)v8 + 0x1237c;
    if (*(uint8_t *)v9 == 1) {
        *(uint8_t *)v9 = 0;
    }
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143ddc520.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/system/system_144e3bfb0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d15d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_143ddc520(void *a1, uint128_t a2, void *a3)
{
    uint64_t v1, v2, v4, v7;
    uint32_t v3;
    void *v5;
    uint8_t v6;
    uint128_t local_7a8;
    uint8_t local_798[64];
    uint8_t local_758[1760];

    v1 = *(uint64_u *)&g_14a94d9f0;
    if (v1 == 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
        v3 = *(uint32_u *)v2;
        if (((uint8_t)v3 & 6) != 0) {
            v4 = 92;
            v5 = (void *)g_14a94bbb0 + (int64_t)*(int32_u *)(g_14a210cb8 + v4) * 1840;
        } else {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v6 = *(uint32_u *)v2;
            } else {
                v6 = v3;
            }
            if ((v6 & 0x20) == 0) {
                v7 = 88;
            } else {
                v7 = 92;
            }
            v5 = (void *)g_14a94bbb0 + (int64_t)*(int32_u *)(g_14a210cb8 + v7) * 1840;
        }
    } else {
        v5 = (void *)sub_144e3bfa0(v1);
    }
    memcpy(local_758, v5, 1840);
    *(uint128_t *)local_798 = *(uint128_t *)a1;
    *(uint128_t *)&local_798[16] = *(uint128_t *)(a1 + 32);
    *(uint128_t *)&local_798[32] = *(uint128_u *)(a1 + 16) ^ u128(0x8000000080000000, 0x8000000080000000);
    *(uint128_t *)&local_798[48] = *(uint128_t *)(a1 + 48);
    sub_144fa32f0(local_758, local_798, 0);
    sub_1451d15d0(local_758, a2, *(uint32_u *)&local_758[1756], *(uint32_u *)&local_758[1744], *(uint32_u *)&local_758[1748], 0);
    local_7a8 = *(uint128_t *)a3;
    return sub_144e3bfb0(local_758, &local_7a8);
}

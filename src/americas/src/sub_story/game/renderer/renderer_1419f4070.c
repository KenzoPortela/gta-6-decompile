#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1419f4070.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/renderer/renderer_1418764c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141d655d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1419f4070(uint8_t a1, uint32_t a2, uint64_t a3, struct s_141d655d0_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint8_t a8)
{
    uint8_t v1, v5, v6;
    void *v2, *v3, *v4;
    uint64_t v7;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
    uint8_t local_58[16];

    v1 = a8;
    v2 = (void *)a7;
    v3 = (void *)a6;
    v4 = (void *)a5;
    *(uint128_t *)local_58 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v5 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        local_60 = *(uint32_u *)v2;
        if (v5 == 0) {
            sub_1455db994();
            v6 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            local_64 = *(uint32_u *)v3;
            if (v6 == 0) {
                sub_1455db994();
            }
        } else {
            local_64 = *(uint32_u *)v3;
        }
    } else {
        local_60 = *(uint32_u *)v2;
        local_64 = *(uint32_u *)v3;
    }
    local_5c = *(uint32_u *)v4;
    sub_1418764c0(local_58, a1, a2, &local_5c, &local_64, &local_60, v1);
    sub_141d655d0(*(uint64_u *)&local_58[8], *(uint32_u *)&local_58[4], a3, a4);
    *(uint32_u *)&local_58[4] = 0;
    v7 = *(uint64_u *)&local_58[8];
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    return;
}

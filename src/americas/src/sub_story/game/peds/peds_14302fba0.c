#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14302fba0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c70250.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_14302fba0(struct s_144f3ef00_1 *a1, uint32_t a2)
{
    uint32_t v1;
    uint8_t v2, v3, v4;
    uint64_t v5;
    uint8_t local_a8[44];
    uint8_t local_78[44];
    uint8_t local_48[48];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_144f3ef00(local_48, a1);
    sub_1400b2e00(local_48, local_a8, a2, 2, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = *(uint32_u *)&local_a8[28] & 0xfffffff1;
        v2 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint128_t *)local_78 = *(uint128_u *)local_a8;
        if (v2 == 0) {
            sub_1455db994();
            v3 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint64_u *)&local_78[16] = *(uint64_u *)&local_a8[16];
            if (v3 != 0) {
                *(uint32_u *)&local_78[24] = *(uint32_u *)&local_a8[24];
            } else {
                sub_1455db994();
                v4 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint32_u *)&local_78[24] = *(uint32_u *)&local_a8[24];
                if (v4 == 0) {
                    sub_1455db994();
                }
            }
        } else {
            *(uint64_u *)&local_78[16] = *(uint64_u *)&local_a8[16];
            *(uint32_u *)&local_78[24] = *(uint32_u *)&local_a8[24];
        }
    } else {
        v1 = *(uint32_u *)&local_a8[28] & 0xfffffff1;
        *(uint128_t *)local_78 = *(uint128_u *)local_a8;
        *(uint64_u *)&local_78[16] = *(uint64_u *)&local_a8[16];
        *(uint32_u *)&local_78[24] = *(uint32_u *)&local_a8[24];
    }
    v5 = *(uint64_u *)&local_a8[32];
    *(uint32_u *)&local_78[28] = v1;
    *(uint64_u *)&local_78[32] = v5;
    *(uint32_u *)&local_78[40] = *(uint32_u *)&local_a8[40];
    return sub_140c70250(local_78);
}

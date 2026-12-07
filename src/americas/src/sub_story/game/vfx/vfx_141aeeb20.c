#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141aeeb20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/peds/peds_1401ea7d0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ebd1a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97310.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void *sub_141aeeb20(struct s_141aeeb20_0 *a1, void *a2, void *a3, void *a4)
{
    uint32_t v1, v2, v4, v6, v7;
    uint8_t v3;
    struct s_141aeeb20_36 *v5;
    uint8_t local_d8[16];
    uint8_t local_c8[160];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v1 = *(uint32_u *)a3;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v2 = *(uint32_u *)a4;
            v3 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint32_u *)local_d8 = *(uint32_u *)a2;
            if (v3 != 0) {
                v4 = v2;
                *(uint32_u *)&local_d8[4] = v4;
            } else {
                sub_1455db994();
                v5 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                *(uint32_u *)&local_d8[4] = v2;
                if (v5->f0x8_8 == 0) {
                    sub_1455db994();
                }
            }
        } else {
            v6 = *(uint32_u *)a4;
            *(uint32_u *)local_d8 = *(uint32_u *)a2;
            *(uint32_u *)&local_d8[4] = v6;
        }
    } else {
        v1 = *(uint32_u *)a3;
        v7 = *(uint32_u *)a4;
        *(uint32_u *)local_d8 = *(uint32_u *)a2;
        *(uint32_u *)&local_d8[4] = v7;
    }
    *(uint32_u *)&local_d8[8] = v1;
    *(uint32_u *)&local_d8[12] = 2;
    sub_144f97310(local_c8, a1->f0x8_64, local_d8, 0);
    return (void *)sub_142ec61b0(a1, a2, local_c8);
}

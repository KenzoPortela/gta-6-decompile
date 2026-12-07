#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1400fb180.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_1400fb0d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97140.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97310.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1400fb180(struct s_1400fb180_0 *a1, struct s_144f97180_0 *a2)
{
    uint64_t v1;
    uint8_t v2;
    uint8_t local_28[16];

    v1 = a1->f0x88_32;
    *(uint32_u *)local_28 = a1->f0x8c_32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        *(uint32_u *)&local_28[4] = a1->f0x90_32;
        if (v2 == 0) {
            sub_1455db994();
        }
    } else {
        *(uint32_u *)&local_28[4] = a1->f0x90_32;
    }
    *(uint64_u *)&local_28[8] = a1->f0x94_64;
    sub_144f97310(a2, a1->f0x8_64, local_28, v1);
    sub_144f97180(a2); return;
}

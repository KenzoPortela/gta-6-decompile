#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_140a28be0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_1401f2540.h"
#include "americas/src/sub_story/game/control/control_14044dcf0.h"
#include "americas/src/sub_story/game/audio/audio_145024b40.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_140a28be0(void *a1, uint32_t a2)
{
    uint64_t v1, v2;
    uint8_t local_268[40];
    uint8_t local_240[17];
    uint8_t local_228[104];

    *(v256_u *)local_228 = v256(0, 0, 0, 0);
    *(uint128_t *)&local_228[32] = *(uint128_t *)a1;
    *(uint64_u *)&local_228[48] = 0;
    *(uint8_t *)&local_228[56] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint64_u *)&local_228[88] = 109;
    *(uint128_u *)&local_228[60] = 0;
    *(uint128_u *)&local_228[72] = 0;
    v1 = (uint64_t)local_268 + ((uint64_t)(a2 >> 5) << 2) + 124;
    *(uint32_u *)v1 = *(uint32_u *)v1 | ((uint32_t)1 << ((uint8_t)a2 & 0x1f));
    *(uint32_u *)&local_228[92] = 2;
    v2 = *(uint64_u *)(g_14ab76d40 + (uint64_t)a2 * 12);
    *(ptr_u *)local_240 = (void *)&g_1466cdbd0;
    *(uint64_u *)&local_240[8] = 0;
    *(uint8_t *)&local_240[16] = 1;
    *(uint64_u *)&local_228[96] = v2;
    sub_145024b40(local_228, local_240);
    return *(uint64_u *)&local_240[8] != 0;
}

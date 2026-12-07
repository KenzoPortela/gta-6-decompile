#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1420a1960.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_14053c220.h"
#include "americas/src/sub_story/game/audio/audio_145024b40.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_1420a1960(void *a1)
{
    uint64_t v1;
    struct s_1420a1960_34 *v2;
    uint32_t v3;
    uint8_t local_240[17];
    uint8_t local_228[104];

    *(v256_u *)local_228 = v256(0, 0, 0, 0);
    *(uint128_t *)&local_228[32] = *(uint128_t *)a1;
    *(uint64_u *)&local_228[48] = 0;
    *(uint8_t *)&local_228[56] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)&g_14ab77238;
    *(uint32_u *)&local_228[88] = 109;
    *(uint128_u *)&local_228[72] = 0;
    *(uint128_u *)&local_228[60] = 0;
    *(uint32_u *)&local_228[72] = 1024;
    *(uint32_u *)&local_228[92] = 2;
    *(uint64_u *)&local_240[8] = 0;
    *(uint8_t *)&local_240[16] = 1;
    *(ptr_u *)local_240 = (void *)&g_14655d240;
    *(uint64_u *)&local_228[96] = v1;
    sub_145024b40(local_228, local_240);
    v2 = *(ptr_u *)&local_240[8];
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = v2->f0x14_32;
    }
    return v3;
}

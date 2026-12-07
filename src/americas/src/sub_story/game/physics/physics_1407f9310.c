#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1407f9310.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140075480.h"
#include "americas/src/sub_story/game/network/network_1407f9410.h"
#include "americas/src/sub_story/game/physics/physics_144db7900.h"
#include "americas/src/sub_story/game/physics/physics_144e8abd0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1407f9310(void)
{
    struct s_1407f9310_33 *v1;
    struct s_1407f9310_34 *v2;
    struct s_1407f9310_36 *v3;
    uint32_t v4;
    uint8_t local_58[61];

    v1 = (struct s_1407f9310_33 *)sub_1407f9410();
    if (__builtin_expect(!!(v1->f0x0_8 != 1), 1)) {
        return;
    }
    v2 = *(ptr_u *)&g_148562468;
    *(uint128_u *)&local_58[12] = 0;
    *(uint128_t *)local_58 = 0;
    *(uint128_t *)&local_58[32] = 0;
    *(uint128_u *)&local_58[44] = 0;
    *(uint8_t *)&local_58[60] = 1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if ((uint8_t)sub_144db7900(v2, local_58) != 0) {
        v3 = (struct s_1407f9310_36 *)v2->f0x0_64;
        v4 = ((uint32_t)v3->f0xc_16 & 0xfff) * v3->f0x8_32;
        *(uint32_u *)&local_58[12] = v4;
        *(uint32_u *)&local_58[8] = v4;
    }
    memcpy(*(uint64_u *)local_58, (void *)v1 + 8, (int64_t)(int32_t)v1->f0xf58_32);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_144e8abd0(local_58);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    return;
}

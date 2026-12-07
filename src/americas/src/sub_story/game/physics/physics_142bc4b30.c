#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142bc4b30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140075480.h"
#include "americas/src/sub_story/game/physics/physics_144db7900.h"
#include "americas/src/sub_story/game/physics/physics_144e8abd0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_142bc4b30(struct s_142bc4b30_0 *a1)
{
    struct s_142bc4b30_34 *v1;
    struct s_142bc4b30_35 *v2;
    uint32_t v3;
    uint8_t local_58[61];

    if (a1->f0xd2_8 != 0) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint128_u *)&local_58[12] = 0;
    *(uint128_t *)local_58 = 0;
    *(uint128_t *)&local_58[32] = 0;
    *(uint128_u *)&local_58[44] = 0;
    *(uint8_t *)&local_58[60] = 1;
    v1 = (struct s_142bc4b30_34 *)a1->f0x68_64;
    if ((uint8_t)sub_144db7900(v1, local_58) != 0) {
        v2 = (struct s_142bc4b30_35 *)v1->f0x0_64;
        v3 = ((uint32_t)v2->f0xc_16 & 0xfff) * v2->f0x8_32;
        *(uint32_u *)&local_58[12] = v3;
        *(uint32_u *)&local_58[8] = v3;
        memcpy(a1->f0xc8_64, *(uint64_u *)local_58, (uint64_t)a1->f0xc4_32 << 2);
        sub_144e8abd0(local_58);
    }
    a1->f0xd0_8 = 0;
    return;
}

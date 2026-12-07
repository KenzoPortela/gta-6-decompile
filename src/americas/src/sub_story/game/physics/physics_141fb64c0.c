#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141fb64c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140075480.h"
#include "americas/src/sub_story/game/physics/physics_144db7900.h"
#include "americas/src/sub_story/game/physics/physics_144e6cf90.h"
#include "americas/src/sub_story/game/physics/physics_144e8abd0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void *sub_141fb64c0(struct s_141fb64c0_0 *a1)
{
    struct s_141fb64c0_34 *v1;
    uint32_t v2;
    void *v3, *v6;
    bool v4;
    uint64_t v5;
    uint8_t local_58[61];

    *(uint128_u *)&local_58[12] = 0;
    *(uint128_t *)local_58 = 0;
    *(uint128_t *)&local_58[32] = 0;
    *(uint128_u *)&local_58[44] = 0;
    *(uint8_t *)&local_58[60] = 1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if ((uint8_t)sub_144db7900(a1, local_58) != 0) {
        v1 = (struct s_141fb64c0_34 *)a1->f0x0_64;
        v2 = ((uint32_t)v1->f0xc_16 & 0xfff) * v1->f0x8_32;
        *(uint32_u *)&local_58[12] = v2;
        *(uint32_u *)&local_58[8] = v2;
    }
    v3 = *(ptr_u *)local_58;
    v4 = v3 == NULL;
    if (!v4) {
        v5 = (uint64_t)a1->f0x850_32 << 4;
        memcpy(v3, (void *)a1 + 64, v5);
        *(uint64_u *)&local_58[32] = 0;
        *(uint64_u *)&local_58[40] = v5;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_144e8abd0(local_58);
    if (v4) {
        v6 = NULL;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v6 = *(ptr_u *)((void *)a1 + ((uint64_t)(uint32_t)sub_144e6cf90(a1) << 3));
    }
    return v6;
}

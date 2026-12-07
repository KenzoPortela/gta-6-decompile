#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145562680.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/audio/audio_144e55390.h"
#include "americas/src/sub_story/game/physics/physics_144f5d9d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145562680(uint64_t a1)
{
    void *v1, *v3;
    struct s_145562680_34 *v2;
    uint64_t v4;
    uint8_t v5, v6;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(ptr_u *)v1;
    v3 = (void *)v2->f0x12a8_64;
    v2->f0x7b8_32 = *(uint8_t *)(v3 + 0x12742);
    v4 = sub_144f5de40();
    v5 = *(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    if ((uint8_t)a1 != 0) {
        if ((uint8_t)v4 != 0) {
            v6 = *(uint8_t *)&g_1476504b2;
        } else if ((uint8_t)sub_144e555a0() == 0) {
            v6 = *(uint8_t *)&g_1476504b0;
        } else {
            v6 = *(uint8_t *)&g_1476504b4;
        }
    } else if ((uint8_t)v4 != 0) {
        v6 = *(uint8_t *)&g_1476504b1;
    } else if ((uint8_t)sub_144e555a0() != 0) {
        v6 = *(uint8_t *)&g_1476504b3;
    } else {
        v6 = *(uint8_t *)&g_1476504b0;
    }
    if (__builtin_expect(!!(v5 == 0), 0)) {
        sub_1455db994();
        v3 = (void *)v2->f0x12a8_64;
    }
    *(uint8_t *)(v3 + 0x12741) = 0;
    *(uint8_t *)(v3 + 0x12742) = v6;
    return;
}

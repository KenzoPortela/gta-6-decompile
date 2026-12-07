#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1433ec050.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140369600.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c0a730.h"
#include "americas/src/sub_story/game/animation/animation_144f662d0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int8_t sub_1433ec050(struct s_1433ec050_0 *a1, struct s_144f662d0_0 *a2, uint32_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v2;
    uint8_t v3;
    uint32_t v4;
    uint32_t local_24;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = a5;
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        local_24 = 0;
    }
    v2 = sub_141c0c3a0(a2, a3, 4, &local_24, a4, 0, v1);
    v3 = 1;
    if ((uint8_t)v2 == 0 && ((*(uint8_t *)(a1->f0x10_64 + 21) & 0x40) == 0 || (v4 = local_24, (((uint8_t)v4 >> 1) & (popcnt32(v4) == 1)) == 0))) {
        v3 = 0;
    }
    return v3;
}

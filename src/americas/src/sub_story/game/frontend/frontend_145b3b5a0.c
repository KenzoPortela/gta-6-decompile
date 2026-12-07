#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145b3b5a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140087040.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/stats/stats_14044f900.h"
#include "americas/src/sub_story/game/network/network_14406f750.h"
#include "americas/src/sub_story/game/streaming/streaming_144da7570.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb5b70.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_145b3b5a0_0 *sub_145b3b5a0(struct s_145b3b5a0_0 *a1, struct s_145b3b5a0_1 *a2)
{
    struct s_145b3b5a0_35 *v1;
    uint8_t local_118[264];

    a1->f0x18_16 = 0;
    a1->f0x10_32 = 0;
    *(uint128_u *)a1 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x1a_16 = 0;
    }
    a1->f0x20_32 = 0;
    *(v256_u *)((void *)a1 + 40) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 68) = v256(0, 0, 0, 0);
    a1->f0x18_8 = 1;
    v1 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4696);
    if ((*(uint8_t *)((v1 != NULL ? (uint64_t)v1 : *(uint64_u *)&g_14abcd240 + 104) + 21) & 8) != 0) {
        sub_1440727c0(a1, *(uint32_u *)(a2->f0x8_64 + 24));
    } else {
        sub_144fb5b70(a1, sub_144da7ee0(*(uint32_u *)(a2->f0x8_64 + 24), local_118), 1);
    }
    return a1;
}

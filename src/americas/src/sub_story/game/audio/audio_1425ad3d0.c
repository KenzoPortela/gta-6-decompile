#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1425ad3d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_1425ad3d0_0 *sub_1425ad3d0(struct s_1425ad3d0_0 *a1)
{
    a1->f0x10_32 = 0;
    *(uint128_u *)a1 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint128_u *)((void *)a1 + 24) = 0;
    }
    a1->f0x2c_32 = 0;
    return a1;
}

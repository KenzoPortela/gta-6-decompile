#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1453d1d80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_1453d1d80_0 *sub_1453d1d80(struct s_1453d1d80_0 *a1)
{
    a1->f0x0_32 = 0;
    a1->f0x4_16 = 0xffff;
    a1->f0x6_32 = 0xff0000;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0xc_32 = 0;
    }
    a1->f0x20_32 = 0;
    *(uint128_u *)((void *)a1 + 16) = 0;
    return a1;
}

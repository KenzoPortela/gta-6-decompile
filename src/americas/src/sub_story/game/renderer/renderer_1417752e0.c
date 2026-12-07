#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1417752e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_1417752e0_0 *sub_1417752e0(struct s_1417752e0_0 *a1)
{
    a1->f0x0_32 = 0;
    *(v256_u *)((void *)a1 + 8) = v256(0, 0, 0, 0);
    *(v256_u *)&a1->f0x14_64 = v256(0, 0, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x34_32 = 0;
    }
    a1->f0x38_64 = 0;
    a1->f0x40_32 = 0;
    *(uint128_u *)((void *)a1 + 72) = 0;
    a1->f0x14_64 = 0xc9843c43e4b1cf68;
    return a1;
}

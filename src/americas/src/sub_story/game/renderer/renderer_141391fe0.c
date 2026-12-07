#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141391fe0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_141391fe0_0 *sub_141391fe0(struct s_141391fe0_0 *a1)
{
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x0_64 = 0;
    }
    *(v256_u *)((void *)a1 + 8) = *(v256_t *)&g_146170d40;
    a1->f0x28_32 = 0;
    a1->f0x2c_8 = 0;
    *(uint128_u *)((void *)a1 + 48) = 0;
    return a1;
}

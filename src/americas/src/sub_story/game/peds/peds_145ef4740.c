#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145ef4740.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_145ef4740_0 *sub_145ef4740(struct s_145ef4740_0 *a1)
{
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    a1->f0x30_64 = 0;
    a1->f0x40_64 = 0;
    a1->f0x10_64 = 0;
    *(uint128_u *)a1 = 0;
    a1->f0x18_64 = 0xffffffff;
    a1->f0x20_8 = 1;
    a1->f0x24_32 = 0xffffffff;
    a1->f0x48_32 = 0;
    a1->f0x4c_8 = 0;
    return a1;
}

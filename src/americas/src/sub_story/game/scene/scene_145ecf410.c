#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145ecf410.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_145ecf410_0 *sub_145ecf410(struct s_145ecf410_0 *a1)
{
    a1->f0x20_32 = 0;
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    a1->f0x40_64 = 0;
    *(uint128_t *)((void *)a1 + 48) = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x48_32 = 0;
    }
    a1->f0x4c_32 = 0;
    return a1;
}

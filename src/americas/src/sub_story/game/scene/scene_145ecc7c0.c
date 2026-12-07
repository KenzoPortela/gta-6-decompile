#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145ecc7c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_141a04f50.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_145ecc7c0_0 *sub_145ecc7c0(struct s_145ecc7c0_0 *a1)
{
    a1->f0x30_64 = 0;
    a1->f0x38_64 = 0x1ffff;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x40_32 = 0;
    }
    sub_141a07230(a1);
    return a1;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1419b3660.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1419b3660(uint64_t a1, struct s_1419b3670_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1419b3670(a2); return;
}

struct s_1419b3670_0 *sub_1419b3670(struct s_1419b3670_0 *a1)
{
    *(uint128_u *)a1 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x10_32 = 0;
    }
    a1->f0x18_64 = 0;
    return a1;
}

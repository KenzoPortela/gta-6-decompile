#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1419145e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/animation/animation_141375c80.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1419145e0(uint64_t a1, struct s_1419145f0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1419145f0(a2); return;
}

struct s_1419145f0_0 *sub_1419145f0(struct s_1419145f0_0 *a1)
{
    a1->f0x4_32 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x60_32 = 0;
    }
    *(v256_u *)((void *)a1 + 104) = v256(0, 0, 0, 0);
    return a1;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14185e710.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14185e710(uint64_t a1, struct s_14185e720_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_14185e720(a2); return;
}

struct s_14185e720_0 *sub_14185e720(struct s_14185e720_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x10_64 = 0;
        a1->f0x18_32 = 0;
    }
    a1->f0x1c_64 = 0x1400000000;
    a1->f0x24_32 = 2;
    *(uint128_u *)((void *)a1 + 40) = 0;
    a1->f0x38_64 = 0xffffffff;
    return a1;
}

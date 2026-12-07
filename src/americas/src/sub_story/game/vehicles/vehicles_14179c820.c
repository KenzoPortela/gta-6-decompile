#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179c820.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14179c820(uint64_t a1, struct s_14179c830_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_14179c830(a2); return;
}

struct s_14179c830_0 *sub_14179c830(struct s_14179c830_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    a1->f0x10_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x14_32 = 0;
    }
    a1->f0x20_64 = 0;
    a1->f0x28_32 = 0;
    a1->f0x18_8 = 1;
    a1->f0x30_32 = 0;
    a1->f0x34_8 = 0;
    return a1;
}

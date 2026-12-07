#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145a7aa30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_144f86dc0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_145a7aa30_0 *sub_145a7aa30(struct s_145a7aa30_0 *a1)
{
    sub_144f86dc0((void *)a1 + 24);
    sub_144f86dc0((void *)a1 + 80);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    a1->f0x10_64 = 0;
    *(uint128_u *)a1 = 0;
    a1->f0x9c_64 = 0xffffffffffffffff;
    *(uint64_u *)((void *)a1 + 140) = 0x3f80000000000000;
    *(uint64_u *)((void *)a1 + 148) = 0x3f8000003f800000;
    a1->f0x88_32 = 0;
    return a1;
}

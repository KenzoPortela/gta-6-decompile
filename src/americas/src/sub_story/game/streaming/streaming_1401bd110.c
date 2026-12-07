#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd110.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_1401bd110_0 *sub_1401bd110(struct s_1401bd110_0 *a1)
{
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0xffffffff;
    a1->f0xc_8 = 0;
    a1->f0x10_64 = 0xbf800000bf800000;
    a1->f0x18_32 = 0xbf800000;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x1c_16 = 0;
    }
    *(uint64_u *)((void *)a1 + 32) = 0;
    *(uint64_u *)((void *)a1 + 40) = 0xffffffff00000000;
    a1->f0x30_8 = (a1->f0x30_8 & 0xc0) | 2;
    sub_1401bd1f0((void *)a1 + 56, 0, 0);
    sub_1401bd1f0((void *)a1 + 72, 0, 0);
    sub_1401bd1f0((void *)a1 + 88, 0, 0);
    *(v256_u *)((void *)a1 + 104) = v256(0, 0, 0, 0);
    a1->f0x88_64 = 0xffffffffffffffff;
    a1->f0x90_8 = a1->f0x90_8 & 0xfe;
    return a1;
}

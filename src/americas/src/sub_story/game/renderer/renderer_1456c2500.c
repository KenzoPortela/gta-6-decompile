#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1456c2500.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14537b1c0.h"
#include "americas/src/sub_story/game/peds/peds_14540ab70.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_1456c2500_0 *sub_1456c2500(struct s_1456c2500_0 *a1)
{
    void *v1;

    a1->f0x10_64 = 0;
    *(uint128_u *)a1 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (void *)a1 + 48;
    *(uint128_u *)((void *)a1 + 12) = 0;
    *(uint128_u *)a1 = 0;
    *(uint64_u *)((void *)a1 + 28) = 5;
    *(uint64_u *)((void *)a1 + 36) = 0;
    sub_14540ab70(v1);
    *(uint128_u *)((void *)a1 + 56) = 0;
    a1->f0x48_32 = 0xffffffff;
    *(v256_u *)((void *)a1 + 80) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 96) = v256(0, 0, 0, 0);
    a1->f0x80_32 = 3;
    a1->f0x84_8 = 0;
    *(v256_u *)((void *)a1 + 136) = v256(0, 0, 0, 0);
    a1->f0xa8_32 = 3;
    a1->f0xac_8 = 0;
    a1->f0xb0_64 = 0;
    sub_14537b1c0(v1, 7);
    return a1;
}

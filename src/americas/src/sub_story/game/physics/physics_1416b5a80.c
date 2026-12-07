#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1416b5a80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1416b5a80(uint64_t a1, struct s_1416b5a90_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1416b5a90(a2); return;
}

struct s_1416b5a90_0 *sub_1416b5a90(struct s_1416b5a90_0 *a1)
{
    a1->f0x18_64 = 0;
    a1->f0x20_32 = 0;
    *(v256_u *)((void *)a1 + 160) = v256(0, 0, 0, 0);
    a1->f0xc0_32 = 0;
    a1->f0x10_32 = 0;
    *(uint128_t *)a1 = 0;
    *(uint128_u *)((void *)a1 + 40) = 0;
    *(uint128_t *)((void *)a1 + 128) = 0;
    a1->f0x90_64 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0xc4_32 = 0;
    }
    *(uint64_u *)((void *)a1 + 200) = 0xd0000000d;
    *(uint64_u *)((void *)a1 + 208) = 15;
    a1->f0xd8_32 = 0;
    return a1;
}

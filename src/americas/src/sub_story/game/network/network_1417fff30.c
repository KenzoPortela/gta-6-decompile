#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1417fff30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_1417fff60_0 *sub_1417fff30(void)
{
    struct s_1417fff60_0 *v1;

    v1 = (struct s_1417fff60_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(96, 16);
    if (v1 != NULL) {
        sub_1417fff60(v1);
    }
    return v1;
}

struct s_1417fff60_0 *sub_1417fff60(struct s_1417fff60_0 *a1)
{
    a1->f0x0_32 = 0;
    a1->f0x18_64 = 0;
    *(uint128_u *)((void *)a1 + 8) = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x50_32 = 0;
    }
    sub_1417fffd0(a1);
    return a1;
}

void sub_1417fffd0(struct s_1417fffd0_0 *a1)
{
    a1->f0x50_32 = 0;
    a1->f0x0_32 = 0;
    *(uint128_t *)((void *)a1 + 16) = 0;
    a1->f0x20_64 = 0;
    return;
}

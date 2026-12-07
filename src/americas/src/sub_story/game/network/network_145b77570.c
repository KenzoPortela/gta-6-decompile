#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145b77570.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_145b775a0_0 *sub_145b77570(void)
{
    struct s_145b775a0_0 *v1;

    v1 = (struct s_145b775a0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        sub_145b775a0(v1);
    }
    return v1;
}

struct s_145b775a0_0 *sub_145b775a0(struct s_145b775a0_0 *a1)
{
    a1->f0x10_32 = 0;
    *(uint128_u *)a1 = 0;
    a1->f0x14_64 = 0x3f800000;
    *(uint128_u *)((void *)a1 + 32) = 0;
    a1->f0x30_64 = 0xffffffff;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x38_32 = 0;
    }
    return a1;
}

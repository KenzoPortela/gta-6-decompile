#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145895570.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_1458955a0_0 *sub_145895570(void)
{
    struct s_1458955a0_0 *v1;

    v1 = (struct s_1458955a0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 8);
    if (v1 != NULL) {
        sub_1458955a0(v1);
    }
    return v1;
}

struct s_1458955a0_0 *sub_1458955a0(struct s_1458955a0_0 *a1)
{
    uint64_t v1, v2;

    a1->f0x0_32 = 0;
    *(v256_u *)((void *)a1 + 8) = v256(0, 0, 0, 0);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        a1->f0x28_32 = 0;
    }
    *(v256_u *)((void *)a1 + 44) = *(v256_t *)&g_14617ac20;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        a1->f0x4c_32 = 0;
    }
    return a1;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141b7d0f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_141b7d120_0 *sub_141b7d0f0(void)
{
    struct s_141b7d120_0 *v1;

    v1 = (struct s_141b7d120_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(84, 4);
    if (v1 != NULL) {
        sub_141b7d120(v1);
    }
    return v1;
}

struct s_141b7d120_0 *sub_141b7d120(struct s_141b7d120_0 *a1)
{
    uint64_t v1, v2;

    a1->f0x0_32 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        *(v256_u *)((void *)a1 + 4) = v256(0, 0, 0, 0);
        a1->f0x24_32 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        *(v256_u *)((void *)a1 + 40) = v256(0, 0, 0, 0);
        a1->f0x48_32 = 0;
    }
    return a1;
}

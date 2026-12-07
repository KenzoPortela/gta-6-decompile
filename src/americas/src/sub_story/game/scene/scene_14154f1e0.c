#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14154f1e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_14154f1e0_0 *sub_14154f1e0(struct s_14154f1e0_0 *a1)
{
    uint64_t v1, v2;

    a1->f0x0_32 = 0;
    *(uint128_u *)((void *)a1 + 8) = 0;
    a1->f0x15_64 = 0;
    *(uint128_u *)((void *)a1 + 32) = 0;
    a1->f0x2f_32 = 0;
    *(uint128_u *)((void *)a1 + 56) = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        a1->f0x48_32 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        a1->f0x4c_32 = 0;
    }
    *(v256_u *)((void *)a1 + 80) = v256(0, 0, 0, 0);
    return a1;
}

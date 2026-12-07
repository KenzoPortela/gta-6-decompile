#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d40e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407317c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_1456d40e0_0 *sub_1456d40e0(struct s_1456d40e0_0 *a1, struct s_1456d40e0_1 *a2)
{
    void *v1, *v2, *v5;
    uint64_t v3, v4;
    uint128_t v6;

    a1->f0x0_32 = a2->f0x0_32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (void *)a1 + 8;
    v2 = (void *)a2 + 8;
    v3 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v4 = *(uint64_u *)v3;
    if (v4 == 0) {
        *(v256_u *)v1 = v256(0, 0, 0, 0);
    }
    *(v256_u *)v1 = *(v256_u *)v2;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v4 = *(uint64_u *)v3;
    }
    v5 = (void *)a1 + 40;
    if (v4 == 0) {
        *(v256_u *)v5 = v256(0, 0, 0, 0);
    }
    *(v256_u *)v5 = *(v256_u *)((void *)a2 + 40);
    a1->f0x50_16 = a2->f0x50_16;
    a1->f0x48_64 = a2->f0x48_64;
    v6 = *(uint128_u *)((void *)a2 + 99);
    *(uint128_u *)((void *)a1 + 88) = *(uint128_u *)((void *)a2 + 88);
    *(uint128_u *)((void *)a1 + 99) = v6;
    return a1;
}

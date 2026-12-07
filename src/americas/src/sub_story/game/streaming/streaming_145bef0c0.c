#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145bef0c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140ac6570.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_1457b7230.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d8cc0.h"

struct s_145bef0c0_0 *sub_145bef0c0(struct s_145bef0c0_0 *a1)
{
    void *v1;

    a1->f0x40_32 = 0;
    *(v256_u *)((void *)a1 + 32) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    *(uint128_u *)((void *)a1 + 71) = 0;
    a1->f0x54_64 = 0;
    *(v256_u *)((void *)a1 + 127) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 95) = v256(0, 0, 0, 0);
    a1->f0x9c_64 = 0;
    *(uint128_u *)((void *)a1 + 167) = 0;
    a1->f0xb7_8 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0xb8_32 = 0;
    }
    v1 = (void *)a1 + 280;
    a1->f0xd0_32 = 0;
    *(uint128_u *)((void *)a1 + 192) = 0;
    *(uint128_u *)((void *)a1 + 215) = 0;
    a1->f0xe4_64 = 0;
    *(v256_u *)((void *)a1 + 271) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 239) = v256(0, 0, 0, 0);
    *(v256_u *)v1 = v256(0, 0, 0, 0);
    sub_145bef210(a1, v1);
    a1->f0x110_64 = (uint64_t)a1;
    sub_1457d8cc0((void *)a1 + 312);
    a1->f0x148_64 = 0;
    a1->f0x150_16 = 1;
    a1->f0x152_8 = 0;
    *(v256_u *)((void *)a1 + 340) = v256(0, 0, 0, 0);
    if (a1->f0xa8_32 <= 3) {
        sub_1457b7230((void *)a1 + 168, 4);
    }
    return a1;
}

void *sub_145bef210(void *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_140ac6570;
    return a1;
}

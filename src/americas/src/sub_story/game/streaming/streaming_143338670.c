#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143338670.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_143338710_0 *sub_143338670(void)
{
    struct s_143338710_0 *v1;

    v1 = (struct s_143338710_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(96, 8);
    if (v1 != NULL) {
        sub_143338710(v1);
    }
    return v1;
}

void sub_1433386a0(uint64_t a1, struct s_143338710_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_143338710(a2); return;
}

void sub_1433386b0(uint64_t a1, struct s_1433386b0_1 *a2)
{
    uint64_t v1, v2, v3;

    if (a2->f0x5a_16 != 0) {
        v1 = a2->f0x50_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a2->f0x4a_16 != 0) {
        v2 = a2->f0x40_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (a2->f0x3a_16 != 0) {
        v3 = a2->f0x30_64;
        if (v3 != 0) {
            sub_144d9c130(v3); return;
        }
    }
    return;
}

struct s_143338710_0 *sub_143338710(struct s_143338710_0 *a1)
{
    a1->f0x10_64 = 0;
    *(uint128_u *)a1 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x18_32 = 0;
    }
    a1->f0x40_64 = 0;
    a1->f0x48_32 = 0;
    a1->f0x50_64 = 0;
    a1->f0x58_32 = 0;
    *(uint128_u *)((void *)a1 + 32) = 0;
    *(uint128_u *)((void *)a1 + 44) = 0;
    return a1;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a36c70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vfx/vfx_141269f80.h"
#include "americas/src/sub_story/game/network/network_141a36d50.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_141a36c70_0 *sub_141a36c70(struct s_141a36c70_0 *a1)
{
    a1->f0x68_32 = 0;
    *(uint128_u *)a1 = 0;
    a1->f0x10_32 = 0;
    a1->f0x58_64 = 0;
    *(v256_u *)((void *)a1 + 24) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 56) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 112) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 144) = v256(0, 0, 0, 0);
    sub_141a36ce0((void *)a1 + 176);
    a1->f0xd0_64 = 0xffffffff;
    sub_141a36d50(a1);
    return a1;
}

struct s_141a36ce0_0 *sub_141a36ce0(struct s_141a36ce0_0 *a1)
{
    a1->f0x0_32 = 0x3f800000;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x4_32 = 0;
    }
    a1->f0x18_8 = 0;
    *(uint128_u *)((void *)a1 + 8) = 0;
    return a1;
}

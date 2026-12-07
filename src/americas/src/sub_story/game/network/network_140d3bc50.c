#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140d3bc50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_140d3bc50_0 *sub_140d3bc50(struct s_140d3bc50_0 *a1)
{
    a1->f0x0_64 = 0xbf800000bf800000;
    a1->f0x8_32 = 0xbf800000;
    *(v256_u *)((void *)a1 + 12) = v256(0, 0, 0, 0);
    a1->f0x2a_64 = 0;
    *(uint64_u *)((void *)a1 + 56) = 0xbf8000003f800000;
    *(uint64_u *)((void *)a1 + 64) = 0xbf800000bf800000;
    a1->f0x60_8 = 0;
    *(uint128_t *)((void *)a1 + 80) = 0;
    a1->f0x64_64 = 0x3f800000;
    a1->f0x70_64 = 0;
    a1->f0x78_32 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    a1->f0x7c_32 = 0;
    return a1;
}

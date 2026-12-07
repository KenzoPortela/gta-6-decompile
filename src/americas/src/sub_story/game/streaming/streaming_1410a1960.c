#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a1960.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1410a1960(uint64_t a1, struct s_1410a1970_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1410a1970(a2); return;
}

struct s_1410a1970_0 *sub_1410a1970(struct s_1410a1970_0 *a1)
{
    a1->f0x118_64 = 0;
    a1->f0x124_32 = 0;
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 32) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 64) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 96) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 128) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 160) = v256(0, 0, 0, 0);
    *(uint128_u *)((void *)a1 + 196) = 0;
    a1->f0xd4_64 = 0;
    *(v256_u *)((void *)a1 + 228) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 244) = v256(0, 0, 0, 0);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x148_32 = 0;
    }
    a1->f0x150_32 = 0;
    a1->f0x178_64 = 0;
    *(uint128_u *)((void *)a1 + 360) = 0;
    sub_1410a1a50(a1);
    return a1;
}

void sub_1410a1a50(struct s_1410a1a50_0 *a1)
{
    a1->f0x120_16 = 257;
    a1->f0x122_8 = 1;
    a1->f0x114_32 = 1;
    a1->f0x14c_32 = 3;
    a1->f0x128_64 = 0xbf80000000000000;
    a1->f0x130_32 = 0;
    a1->f0x134_8 = 0;
    a1->f0x144_64 = 0xbf800000;
    a1->f0x138_32 = 1;
    a1->f0x160_32 = 0x3f800000;
    a1->f0x164_16 = 0;
    a1->f0x166_8 = 0;
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141a9b260.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_141a9b260(uint64_t a1, struct s_141a9b270_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_141a9b270(a2); return;
}

struct s_141a9b270_0 *sub_141a9b270(struct s_141a9b270_0 *a1)
{
    *(uint64_u *)a1 = 0;
    *(uint64_u *)((void *)a1 + 8) = 0x100000000;
    a1->f0x10_32 = 0xbf800000;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint128_u *)((void *)a1 + 32) = 0;
        *(uint128_u *)((void *)a1 + 20) = 0;
    }
    *(v256_u *)((void *)a1 + 104) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 80) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 48) = v256(0, 0, 0, 0);
    return a1;
}

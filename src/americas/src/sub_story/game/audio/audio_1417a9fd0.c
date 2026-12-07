#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1417a9fd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1417a9fd0(uint64_t a1, struct s_1417a9fe0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1417a9fe0(a2); return;
}

struct s_1417a9fe0_0 *sub_1417a9fe0(struct s_1417a9fe0_0 *a1)
{
    uint64_t v1, v2;

    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    a1->f0x10_64 = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        a1->f0x1c_32 = 0;
    }
    a1->f0x30_64 = 0;
    a1->f0x48_64 = 0;
    a1->f0x50_32 = 0;
    *(uint128_u *)((void *)a1 + 112) = 0;
    *(v256_u *)((void *)a1 + 192) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 160) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 216) = v256(0, 0, 0, 0);
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        a1->f0xf8_64 = 0;
        a1->f0x100_32 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        a1->f0x104_32 = 0;
    }
    return a1;
}

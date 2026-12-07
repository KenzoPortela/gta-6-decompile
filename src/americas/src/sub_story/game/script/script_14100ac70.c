#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14100ac70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/script/script_14100ae10.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14100ac70(uint64_t a1, struct s_14100ac80_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_14100ac80(a2); return;
}

struct s_14100ac80_0 *sub_14100ac80(struct s_14100ac80_0 *a1)
{
    uint64_t v1, v2;

    *(v256_u *)((void *)a1 + 120) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 96) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 64) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 32) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    sub_14100ae10((void *)a1 + 152);
    a1->f0xe0_64 = 0;
    *(v256_u *)((void *)a1 + 192) = v256(0, 0, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        a1->f0xe8_32 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        a1->f0xec_32 = 0;
    }
    a1->f0xf0_16 = 256;
    a1->f0xf2_8 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        a1->f0xf4_32 = 0;
    }
    a1->f0x118_32 = 0;
    *(v256_u *)((void *)a1 + 248) = v256(0, 0, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        a1->f0x11c_32 = 0;
    }
    return a1;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1458822a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1458822a0(struct s_1458822a0_0 *a1, struct s_1458822a0_1 *a2)
{
    v256_t v1, v2;
    uint32_t v3;

    if (a1 == NULL) {
        return;
    }
    a1->f0x0_32 = a2->f0x0_32;
    a1->f0x10_32 = a2->f0x10_32;
    a1->f0x14_32 = a2->f0x14_32;
    a1->f0x18_32 = a2->f0x18_32;
    a1->f0x1c_32 = a2->f0x1c_32;
    v1 = *(v256_u *)((void *)a2 + 32);
    v2 = *(v256_u *)((void *)a2 + 64);
    *(v256_u *)((void *)a1 + 76) = *(v256_u *)((void *)a2 + 76);
    *(v256_u *)((void *)a1 + 64) = v2;
    *(v256_u *)((void *)a1 + 32) = v1;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x70_64 = 0;
    }
    a1->f0x70_64 = a2->f0x70_64;
    v3 = a2->f0x7b_32;
    a1->f0x78_32 = a2->f0x78_32;
    a1->f0x7b_32 = v3;
    return;
}

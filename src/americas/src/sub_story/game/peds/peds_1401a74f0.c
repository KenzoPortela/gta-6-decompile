#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1401a74f0.h"

void sub_1401a74f0(struct s_1401a74f0_0 *a1, uint8_t a2, void *a3)
{
    if ((a2 & 1) != 0) {
        *(uint128_t *)a3 = *(uint128_t *)((void *)a1 + 96);
        return;
    }
    *(uint128_t *)a3 = *(uint128_t *)(*(uint64_u *)(a1->f0x10_64 + 32) + 80);
    return;
}

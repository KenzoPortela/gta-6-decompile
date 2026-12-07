#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145ecaba0.h"
#include "americas/src/sub_story/game/peds/peds_142d70550.h"

uint128_t sub_145ecaba0(uint128_t a1, struct s_145ecaba0_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x0_64 = 0;
        *(uint64_u *)((void *)a2 + 8) = 0x3f80000000000000;
        *(uint64_u *)((void *)a2 + 16) = 0x3f80000000000000;
        a2->f0x28_16 = 0;
        *(uint128_u *)((void *)a2 + 24) = 0;
        a1 = 0;
    }
    return a1;
}

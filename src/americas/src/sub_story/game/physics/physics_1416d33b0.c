#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1416d33b0.h"

void sub_1416d33b0(uint64_t a1, struct s_1416d33c0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1416d33c0(a2); return;
}

struct s_1416d33c0_0 *sub_1416d33c0(struct s_1416d33c0_0 *a1)
{
    a1->f0x0_32 = 0xffffffff;
    a1->f0x38_64 = 0;
    a1->f0x18_32 = 0;
    *(uint128_u *)((void *)a1 + 8) = 0;
    *(uint128_t *)((void *)a1 + 32) = 0;
    a1->f0x30_16 = 0;
    return a1;
}

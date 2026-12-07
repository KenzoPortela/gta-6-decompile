#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14285bac0.h"

struct s_14285bac0_0 *sub_14285bac0(struct s_14285bac0_0 *a1, void *a2, uint64_t a3)
{
    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x8_64 = a3;
    a1->f0x20_64 = 0;
    *(uint128_u *)((void *)a1 + 16) = 0;
    return a1;
}

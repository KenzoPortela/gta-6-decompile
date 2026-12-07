#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143ccaa30.h"

void *sub_143ccaa30(struct s_143ccaa30_0 *a1, void *a2, void *a3)
{
    *(uint128_t *)a2 = *(uint128_t *)((void *)a1 + 0x3170);
    *(uint128_t *)a3 = *(uint128_t *)((void *)a1 + 0x3180);
    return (void *)a1->f0x3168_64;
}

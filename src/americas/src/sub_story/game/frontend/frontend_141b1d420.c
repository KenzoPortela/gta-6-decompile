#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141b1d420.h"

struct s_141b1d420_0 *sub_141b1d420(struct s_141b1d420_0 *a1, uint32_t a2, void *a3)
{
    a1->f0x8_64 = (uint64_t)a3;
    a1->f0x28_32 = a2;
    a1->f0x0_32 = 0;
    *(uint128_u *)((void *)a1 + 24) = 0;
    a1->f0x10_64 = *(uint64_u *)(a3 + (uint64_t)a2 * 24);
    return a1;
}

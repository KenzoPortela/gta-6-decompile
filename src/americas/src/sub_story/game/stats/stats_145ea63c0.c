#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145ea63c0.h"

struct s_145ea63c0_0 *sub_145ea63c0(struct s_145ea63c0_0 *a1, void *a2, uint16_t a3, uint16_t a4)
{
    a1->f0x0_64 = (uint64_t)a2;
    *(uint128_u *)((void *)a1 + 8) = 0;
    a1->f0x18_16 = a3;
    a1->f0x1a_16 = a4;
    a1->f0x1c_64 = 0x800100004ffff;
    return a1;
}

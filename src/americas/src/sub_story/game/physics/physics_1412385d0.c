#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1412385d0.h"

struct s_1412385d0_0 *sub_1412385d0(struct s_1412385d0_0 *a1)
{
    v256_t v1;

    v1 = *(v256_t *)&g_14616bee0;
    a1->f0x0_16 = 256;
    *(v256_u *)((void *)a1 + 4) = v1;
    a1->f0x24_64 = 0x3f00000040400000;
    a1->f0x2c_32 = 0x40400000;
    return a1;
}

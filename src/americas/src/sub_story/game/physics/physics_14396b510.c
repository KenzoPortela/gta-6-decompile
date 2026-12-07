#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14396b510.h"
#include "americas/src/sub_story/game/peds/peds_142d75890.h"

struct s_14396b510_0 *sub_14396b510(struct s_14396b510_0 *a1, void *a2)
{
    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x28_32 = 0;
    *(v256_u *)((void *)a1 + 8) = v256(0, 0, 0, 0);
    a1->f0x30_64 = 4;
    a1->f0x140_64 = 4;
    a1->f0x158_64 = 0x200000002;
    a1->f0x168_64 = 1;
    a1->f0x174_64 = 2;
    a1->f0x184_64 = 0xffffffff;
    a1->f0x160_64 = 0;
    return a1;
}

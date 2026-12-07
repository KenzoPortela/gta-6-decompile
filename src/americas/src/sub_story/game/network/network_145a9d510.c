#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145a9d510.h"

struct s_145a9d510_0 *sub_145a9d510(struct s_145a9d510_0 *a1)
{
    v256_t v1;

    *(v256_u *)a1 = *(v256_t *)&g_146166ea0;
    v1 = *(v256_t *)&g_146166ec0;
    *(v256_u *)((void *)a1 + 32) = v1;
    a1->f0x48_32 = 0x3f000000;
    a1->f0x4c_8 = 1;
    a1->f0x40_64 = 0x3f00000041700000;
    a1->f0x50_64 = 0x3dcccccd3f800000;
    return a1;
}

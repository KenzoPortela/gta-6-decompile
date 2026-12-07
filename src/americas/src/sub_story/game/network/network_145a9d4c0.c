#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145a9d4c0.h"

struct s_145a9d4c0_0 *sub_145a9d4c0(struct s_145a9d4c0_0 *a1)
{
    v256_t v1, v2;

    v1 = *(v256_t *)&g_146166dc0;
    v2 = *(v256_t *)&g_146166de0;
    a1->f0x8_16 = 257;
    a1->f0x0_64 = 0x3f8000003f800000;
    *(v256_u *)((void *)a1 + 12) = v1;
    *(v256_u *)((void *)a1 + 44) = v2;
    a1->f0x4c_64 = 0x3f4000003f800000;
    return a1;
}

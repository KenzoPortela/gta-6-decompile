#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145ed14c0.h"

struct s_145ed14c0_0 *sub_145ed14c0(struct s_145ed14c0_0 *a1)
{
    v256_t v1;

    v1 = *(v256_t *)&g_146169b80;
    a1->f0x0_16 = 1;
    *(v256_u *)((void *)a1 + 4) = v1;
    *(uint64_u *)((void *)a1 + 36) = 0x3f800000;
    *(uint64_u *)((void *)a1 + 44) = 0x3f19999a3f000000;
    a1->f0x34_64 = 0x3dcccccd3f800000;
    a1->f0x3c_32 = 7;
    a1->f0x40_64 = 0x3f8000003f99999a;
    a1->f0x48_32 = 0x3f000000;
    return a1;
}

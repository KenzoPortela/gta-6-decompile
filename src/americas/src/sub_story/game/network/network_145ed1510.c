#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145ed1510.h"

struct s_145ed1510_0 *sub_145ed1510(struct s_145ed1510_0 *a1)
{
    v256_t v1;

    v1 = *(v256_t *)&g_146169bc0;
    a1->f0x0_16 = 1;
    a1->f0x4_64 = 0x100000002;
    a1->f0xc_32 = 2;
    *(v256_u *)((void *)a1 + 16) = v1;
    *(uint64_u *)((void *)a1 + 48) = 0x412000003fb33333;
    *(uint64_u *)((void *)a1 + 56) = 0x40f000003f99999a;
    a1->f0x40_64 = 0x3f8000003f800000;
    return a1;
}

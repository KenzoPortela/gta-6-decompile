#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142003c70.h"
#include "americas/src/sub_story/game/network/network_145126410.h"

struct s_142003c70_0 *sub_142003c70(struct s_142003c70_0 *a1)
{
    v256_t v1;

    v1 = *(v256_t *)&g_14616c260;
    *(v256_u *)((void *)a1 + 16) = v256(0x0, 0x3f00000000000000, 0x0, 0x3f00000000000000);
    a1->f0x38_16 = 0;
    a1->f0x60_64 = 0x3f00000000000000;
    *(uint128_t *)((void *)a1 + 80) = 0;
    a1->f0x68_8 = 2;
    *(uint128_t *)((void *)a1 + 112) = 0;
    a1->f0x80_64 = 0x3f00000000000000;
    a1->f0x88_8 = 2;
    *(uint128_t *)((void *)a1 + 144) = 0;
    a1->f0xa0_64 = 0x3f00000000000000;
    a1->f0xa8_8 = 2;
    *(v256_u *)((void *)a1 + 176) = v1;
    a1->f0xd0_64 = 0x3fc90fdbbfc90fdb;
    ((struct s_145127760_0 * (*)(FD_ANYARGS))sub_145127760)((void *)a1 + 224, __noarg);
    a1->f0x110_8 = 0;
    a1->f0x120_8 = 0;
    a1->f0x16b_8 = a1->f0x16b_8 & 0xe0;
    a1->f0x30_64 = 0x40400000;
    return a1;
}

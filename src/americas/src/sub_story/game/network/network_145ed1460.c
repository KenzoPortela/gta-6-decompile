#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145ed1460.h"

struct s_145ed1460_0 *sub_145ed1460(struct s_145ed1460_0 *a1)
{
    *(v256_u *)a1 = *(v256_t *)&g_146169b20;
    *(uint64_u *)((void *)a1 + 32) = 0x3fa6666641200000;
    *(uint64_u *)((void *)a1 + 40) = 0x3f4ccccd42b40000;
    a1->f0x30_64 = 0x42480000c28c0000;
    a1->f0x38_64 = 0x12c3f000000;
    a1->f0x40_32 = 500;
    *(uint64_u *)((void *)a1 + 68) = 0x4040000041700000;
    *(uint64_u *)((void *)a1 + 76) = 0x42b40000c2b40000;
    a1->f0x54_32 = 3000;
    return a1;
}

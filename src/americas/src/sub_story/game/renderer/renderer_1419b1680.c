#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1419b1680.h"

struct s_1419b1680_0 *sub_1419b1680(struct s_1419b1680_0 *a1)
{
    a1->f0x0_32 = 0;
    a1->f0x4_64 = 0xbf80000041000000;
    a1->f0x1c_64 = 0x100000000;
    *(uint128_u *)((void *)a1 + 12) = 0;
    *(v256_u *)((void *)a1 + 40) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 60) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 96) = v256(0, 0, 0, 0);
    a1->f0x80_64 = 0;
    return a1;
}

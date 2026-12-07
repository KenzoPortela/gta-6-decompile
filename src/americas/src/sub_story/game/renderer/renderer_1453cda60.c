#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1453cda60.h"

struct s_1453cda60_0 *sub_1453cda60(struct s_1453cda60_0 *a1)
{
    *(uint128_u *)a1 = 0;
    a1->f0x10_64 = 0x3f80000000000000;
    *(uint128_u *)((void *)a1 + 24) = 0;
    a1->f0x28_32 = 0x3f800000;
    *(v256_u *)((void *)a1 + 44) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 64) = v256(0, 0, 0, 0);
    a1->f0x60_32 = 0xffffffff;
    return a1;
}

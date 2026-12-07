#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143e51680.h"

struct s_143e51680_0 *sub_143e51680(struct s_143e51680_0 *a1)
{
    *(uint128_u *)((void *)a1 + 12) = 0;
    *(uint128_u *)a1 = 0;
    *(uint64_u *)((void *)a1 + 28) = 0x3f8000003f800000;
    *(uint64_u *)((void *)a1 + 36) = 0x3f8000003f800000;
    a1->f0x2c_64 = 0x3f400000;
    a1->f0x38_64 = 0;
    a1->f0x40_32 = 0;
    a1->f0x48_64 = 0;
    a1->f0x50_32 = 0;
    return a1;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143e50eb0.h"

struct s_143e50eb0_0 *sub_143e50eb0(struct s_143e50eb0_0 *a1)
{
    *(v256_u *)((void *)a1 + 32) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    *(uint64_u *)((void *)a1 + 64) = 0x3f8000003f800000;
    *(uint64_u *)((void *)a1 + 72) = 0x3f8000003f800000;
    a1->f0x50_8 = 0;
    a1->f0x58_64 = 0;
    return a1;
}

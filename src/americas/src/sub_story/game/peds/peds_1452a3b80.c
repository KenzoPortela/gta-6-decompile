#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1452a3b80.h"

struct s_1452a3b80_0 *sub_1452a3b80(struct s_1452a3b80_0 *a1)
{
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    *(uint64_u *)((void *)a1 + 36) = 0xffffffff00000000;
    *(uint64_u *)((void *)a1 + 44) = 0;
    a1->f0x34_32 = 0;
    a1->f0x3c_8 = 64;
    a1->f0x3d_8 = a1->f0x3d_8 & 0xfc;
    return a1;
}

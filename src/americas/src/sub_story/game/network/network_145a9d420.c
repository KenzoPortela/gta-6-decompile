#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145a9d420.h"

struct s_145a9d420_0 *sub_145a9d420(struct s_145a9d420_0 *a1)
{
    a1->f0x0_16 = 1;
    a1->f0x2_8 = 0;
    *(uint64_u *)((void *)a1 + 4) = 0x3f80000000000000;
    *(uint64_u *)((void *)a1 + 12) = 0x42c8000042c80000;
    a1->f0x14_64 = 0x141200000;
    return a1;
}

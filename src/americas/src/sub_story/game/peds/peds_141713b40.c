#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141713b40.h"

struct s_141713b40_0 *sub_141713b40(struct s_141713b40_0 *a1)
{
    a1->f0x0_32 = 0xa640000;
    *(uint64_u *)((void *)a1 + 4) = 0x3f8000003f800000;
    *(uint64_u *)((void *)a1 + 12) = 0x3f8000003f800000;
    a1->f0x14_64 = 0x3f8000003f800000;
    a1->f0x1c_16 = 1;
    return a1;
}

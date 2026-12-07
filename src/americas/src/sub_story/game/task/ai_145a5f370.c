#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145a5f370.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"

struct s_145a5f370_0 *sub_145a5f370(struct s_145a5f370_0 *a1)
{
    *(uint64_u *)a1 = 0x3e4ccccd3f000000;
    *(uint64_u *)((void *)a1 + 8) = 0x3f8000003e800000;
    a1->f0x10_32 = 0x40000000;
    a1->f0x14_8 = 0;
    *(uint64_u *)((void *)a1 + 24) = 0x3f8000003f000000;
    *(uint64_u *)((void *)a1 + 32) = 0x3eb333333e800000;
    a1->f0x28_32 = 7;
    a1->f0x2c_64 = 0x3f8000003f800000;
    a1->f0x34_32 = 1000;
    return a1;
}

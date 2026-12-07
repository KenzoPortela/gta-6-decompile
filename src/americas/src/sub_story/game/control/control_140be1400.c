#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140be1400.h"

struct s_140be1400_0 *sub_140be1400(struct s_140be1400_0 *a1)
{
    a1->f0x10_32 = 0;
    *(uint128_u *)a1 = 0;
    *(uint64_u *)((void *)a1 + 20) = 0x100000001;
    *(uint64_u *)((void *)a1 + 28) = 1;
    a1->f0x24_64 = 0;
    return a1;
}

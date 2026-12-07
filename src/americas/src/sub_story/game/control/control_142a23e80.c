#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_142a23e80.h"

struct s_142a23e80_0 *sub_142a23e80(struct s_142a23e80_0 *a1)
{
    *(uint64_u *)a1 = 0x4080000042340000;
    *(uint64_u *)((void *)a1 + 8) = 0x4080000040800000;
    a1->f0x10_64 = 0x3f80000000000000;
    a1->f0x18_8 = 0;
    a1->f0x1c_64 = 1;
    a1->f0x24_64 = 0x3f80000000000000;
    return a1;
}

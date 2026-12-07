#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140be1430.h"

struct s_140be1430_0 *sub_140be1430(struct s_140be1430_0 *a1)
{
    a1->f0x0_16 = 256;
    a1->f0x2_32 = 0;
    a1->f0x8_64 = 0x300000002;
    a1->f0x10_64 = 0;
    a1->f0x15_64 = 0;
    a1->f0x20_64 = 0x101010000000001;
    *(uint128_u *)((void *)a1 + 40) = 0;
    a1->f0x38_8 = 0;
    return a1;
}

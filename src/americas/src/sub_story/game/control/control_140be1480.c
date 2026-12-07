#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140be1480.h"
#include "americas/src/sub_story/game/control/control_140be14d0.h"
#include "americas/src/sub_story/game/control/control_140be14e0.h"

struct s_140be1480_0 *sub_140be1480(struct s_140be1480_0 *a1)
{
    a1->f0x0_64 = 0x200000007;
    sub_140be14e0((void *)a1 + 8);
    *(v256_u *)((void *)a1 + 44) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 76) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 108) = v256(0, 0, 0, 0);
    sub_140be14d0((void *)a1 + 140);
    a1->f0x9c_8 = 0;
    return a1;
}

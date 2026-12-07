#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_144c5f970.h"

struct s_144c5f970_16 *sub_144c5f970(void *a1)
{
    struct s_144c5f970_16 *v1;

    v1 = *(ptr_u *)a1;
    v1->f0x194_32 = v1->f0x194_32 | 0x200;
    v1->f0x1d0_32 = 0x1ffff;
    return v1;
}

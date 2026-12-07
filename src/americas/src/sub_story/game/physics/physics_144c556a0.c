#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144c556a0.h"

struct s_144c556a0_16 *sub_144c556a0(void *a1)
{
    struct s_144c556a0_16 *v1;

    v1 = *(ptr_u *)a1;
    v1->f0x98_32 = v1->f0x98_32 | 4;
    v1->f0xa4_32 = 0x1ffff;
    return v1;
}

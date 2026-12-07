#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144c5a7c0.h"

struct s_144c5a7c0_16 *sub_144c5a7c0(void *a1)
{
    struct s_144c5a7c0_16 *v1;

    v1 = *(ptr_u *)a1;
    v1->f0xa0_32 = v1->f0xa0_32 | 0x400000;
    v1->f0x160_32 = 0x1ffff;
    return v1;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1422603d0.h"
#include "americas/src/sub_story/game/physics/physics_14006abe0.h"

void sub_1422603d0(struct s_1422603d0_0 *a1)
{
    uint32_t v1, v2;

    v1 = atomic_add32((uint64_t)&a1->f0x9c_32, 1);
    v2 = atomic_add32((uint64_t)&a1->f0xa0_32, 1);
    return;
}

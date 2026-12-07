#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140a03fb0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"

struct s_140a03fb0_0 *sub_140a03fb0(struct s_140a03fb0_0 *a1)
{
    *(v256_u *)((void *)a1 + 20) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    a1->f0x34_16 = 1;
    return a1;
}

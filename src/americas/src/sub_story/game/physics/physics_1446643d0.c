#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1446643d0.h"
#include "americas/src/sub_story/game/physics/physics_1446537c0.h"

void sub_1446643d0(struct s_1446643d0_0 *a1, void *a2)
{
    v256_t v1;

    a1->f0x370_8 = 1;
    v1 = *(v256_u *)(a2 + 32);
    *(v256_u *)((void *)a1 + 896) = *(v256_u *)a2;
    *(v256_u *)((void *)a1 + 928) = v1;
    return;
}

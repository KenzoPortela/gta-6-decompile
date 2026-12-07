#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_141d1d310.h"
#include "americas/src/sub_story/game/vfx/vfx_141c86e30.h"
#include "americas/src/sub_story/game/vfx/vfx_141d40f90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_141d1d310(struct s_141d1d310_0 *a1)
{
    struct s_141d40f90_0 *v1;

    v1 = (struct s_141d40f90_0 *)sub_144f97130(120);
    sub_141c86e30(v1);
    *(v256_u *)((void *)v1 + 88) = v256(0, 0, 0, 0);
    a1->f0x8_64 = (uint64_t)v1;
    sub_141d40f90(v1, 1, 8196, 4, 2, 0, 2, 45, 0, 0);
    return;
}

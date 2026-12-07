#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455c4f90.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"

void sub_1455c4f90(void *a1, struct s_1455c4f90_1 *a2)
{
    *(uint64_u *)a1 = a2->f0x234_64;
    *(uint128_u *)(a1 + 8) = *(uint128_u *)((void *)a2 + 544);
    return;
}

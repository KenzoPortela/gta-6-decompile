#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1456e4220.h"
#include "americas/src/sub_story/game/physics/physics_140831c50.h"
#include "americas/src/sub_story/game/physics/physics_1456e4260.h"

void sub_1456e4220(void *a1, struct s_1456e4220_1 *a2, void *a3, void *a4)
{
    uint128_t local_28;
    uint128_t local_18;

    local_18 = *(uint128_t *)a4;
    local_28 = *(uint128_t *)a3;
    sub_1456e4260(a1, a2, a2->f0x20_64, &local_28, &local_18, 0);
    return;
}

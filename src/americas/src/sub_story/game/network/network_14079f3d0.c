#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14079f3d0.h"
#include "americas/src/sub_story/game/physics/physics_142c76c50.h"

void sub_14079f3d0(struct s_14079f3d0_0 *a1, uint32_t a2)
{
    if (a1->f0x100_32 != a2) {
        a1->f0x100_32 = a2;
        sub_142c76c50(a2, a1->f0x2e0_64); return;
    }
    return;
}

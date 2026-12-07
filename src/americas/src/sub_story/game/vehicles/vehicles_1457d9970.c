#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d9970.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140203d10.h"
#include "americas/src/sub_story/game/peds/peds_1407c9130.h"

void sub_1457d9970(struct s_140203db0_0 *a1, void *a2, uint128_t a3)
{
    if (a2 != NULL) {
        a1 = (void *)a1 + ((uint32_t)((uint8_t (*)(FD_ANYARGS))VCALL(a2, 9))(a2)   << 4);
    }
    sub_1407c9130(a1, a3); return;
}

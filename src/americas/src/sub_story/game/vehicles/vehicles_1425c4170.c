#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c4170.h"
#include "americas/src/sub_story/game/physics/physics_14082c770.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1425c4170(void)
{
    uint64_t v1;

    *(uint32_u *)&g_147676594 = 0;
    v1 = *(uint64_u *)&g_147676598;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_147676590 = 0;
    *(uint64_u *)&g_147676598 = 0;
    return;
}

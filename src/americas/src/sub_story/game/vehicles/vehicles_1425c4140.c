#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c4140.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint128_t sub_1425c4140(void)
{
    uint64_t v1;

    v1 = *(uint64_u *)&g_14983c158;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint128_u *)&g_14983c158 = 0;
    return 0;
}

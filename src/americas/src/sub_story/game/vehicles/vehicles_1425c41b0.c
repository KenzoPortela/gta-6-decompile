#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425c41b0.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425bef70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1425c41b0(void)
{
    uint64_t v1;

    *(uint32_u *)&g_1476765a4 = 0;
    v1 = *(uint64_u *)&g_1476765a8;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1476765a0 = 0;
    *(uint64_u *)&g_1476765a8 = 0;
    return;
}

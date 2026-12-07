#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145c36440.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425bef70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145c36440(int32_t a1)
{
    uint64_t v1, v2, v3;

    v1 = a1;
    v2 = *(uint64_u *)&g_1476597e0;
    v3 = sub_144d9c140(4, (v1 << 2) + (v1 << 3));
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint16_u *)&g_1476597e8 = a1;
    *(uint64_u *)&g_1476597e0 = v3;
    return;
}

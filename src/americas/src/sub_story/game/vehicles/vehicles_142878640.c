#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142878640.h"
#include "americas/src/sub_story/game/network/network_1428723e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142878640(void)
{
    uint64_t v1;

    *(uint32_u *)&g_1478cda74 = 0;
    v1 = *(uint64_u *)&g_1478cda78;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_1478cda70 = 0;
    *(uint64_u *)&g_1478cda78 = 0;
    return;
}

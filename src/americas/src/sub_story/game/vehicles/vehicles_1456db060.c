#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456db060.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140861e30.h"

void sub_1456db060(uint32_t a1)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_14abbef40;
    if (v1 > *(uint32_u *)&g_147f5620c + 5000) {
        *(uint32_u *)&g_147f5620c = v1 + a1;
    }
    return;
}

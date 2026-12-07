#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457e0a50.h"
#include "americas/src/sub_story/game/system/system_14193b8b0.h"
#include "americas/src/sub_story/game/network/network_1428723e0.h"

int32_t sub_1457e0a50(uint32_t a1)
{
    if (a1 < 2) {
        return sub_1457e0a60(a1);
    }
    return 2;
}

int32_t sub_1457e0a60(uint32_t a1)
{
    uint32_t v1, v2;

    v1 = (uint32_t)sub_14193b8b0(a1);
    if (v1 != 1) {
        if (v1 != 0) {
            v2 = 2;
        } else {
            v2 = *(uint32_u *)&g_1478b2738;
        }
    } else {
        v2 = *(uint32_u *)&g_1478b2750;
    }
    return v2;
}

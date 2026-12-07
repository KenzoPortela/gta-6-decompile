#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145efddf0.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/network/network_140743a70.h"

int8_t sub_145efddf0(void)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_1498513a0;
    if (v1 == 3) {
        memcpy(&g_149a4aaf8, &g_1498501e0, 4168);
    }
    return v1 == 3;
}

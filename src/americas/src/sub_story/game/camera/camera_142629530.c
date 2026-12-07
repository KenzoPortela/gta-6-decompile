#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142629530.h"
#include "americas/src/sub_story/game/system/system_1419f4df0.h"
#include "americas/src/sub_story/game/network/network_141ca31f0.h"

void sub_142629530(void)
{
    uint32_t v1;

    if (*(uint8_t *)&g_14a943959 == 0) {
        v1 = 0;
    } else {
        v1 = *(uint32_u *)&g_1476b8fe0;
    }
    *(uint32_u *)&g_1476b8fe4 = v1;
    return;
}

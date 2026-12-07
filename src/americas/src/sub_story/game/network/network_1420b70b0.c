#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1420b70b0.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/network/network_1412c5600.h"
#include "americas/src/sub_story/game/network/network_14553f3a0.h"

int32_t sub_1420b70b0(uint32_t a1, uint16_t a2)
{
    if ((uint8_t)sub_14553f3a0(a1, a2) == 0) {
        return 0;
    }
    return sub_1412c5600(*(uint32_u *)&g_149a4c1d0, *(uint16_u *)&g_149a4c1d4, a1, a2);
}

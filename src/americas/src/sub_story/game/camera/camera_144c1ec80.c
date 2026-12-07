#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144c1ec80.h"
#include "americas/src/sub_story/game/physics/physics_1409dd790.h"
#include "americas/src/sub_story/game/peds/peds_141a04b10.h"
#include "americas/src/sub_story/game/network/network_1420aed50.h"
#include "americas/src/sub_story/game/network/network_1440eb070.h"

int32_t sub_144c1ec80(void)
{
    uint64_t rsi;
    uint32_t v1;

    if ((uint8_t)sub_141a04b10(&g_14aad5e08) != 0) {
        v1 = (rsi & 0xffffffffffffff00) | 1;
    } else {
        v1 = (rsi & 0xffffffffffffff00) | 2;
        if ((uint8_t)sub_1420aed50() == 0) {
            v1 = (uint64_t)((uint8_t)sub_1440ec070() != 0) * 3;
        }
    }
    return v1;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142babe70.h"
#include "americas/src/sub_story/game/network/network_140104070.h"
#include "americas/src/sub_story/game/system/system_140b1ae00.h"
#include "americas/src/sub_story/game/script/script_1421b68d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint64_t sub_142babe70(uint64_t a1, uint64_t a2)
{
    uint64_t v1;

    if (*(uint8_t *)&g_1498f78a8 == 1) {
        v1 = sub_140104070(*(uint64_u *)&g_147c182a8, a1);
        if (v1 != 0) {
            return v1;
        }
    }
    return sub_144d9c140(a2, a1);
}

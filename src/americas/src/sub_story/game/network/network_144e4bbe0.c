#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144e4bbe0.h"
#include "americas/src/sub_story/game/renderer/renderer_14087f680.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdde50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144e4bc20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144e4bc50.h"

int8_t sub_144e4bbe0(void)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint8_t v4;

    if ((int32_t)sub_144e4bc20() < 0) {
        v1 = sub_144e4bc50();
        v2 = (uint32_t)v1 - *(uint32_u *)&g_14a9ec594;
        v3 = sub_140cddf10();
        v4 = 1;
        if ((int32_t)((uint32_t)v3 + v2) <= 9) {
            return v4;
        }
    }
    return 0;
}

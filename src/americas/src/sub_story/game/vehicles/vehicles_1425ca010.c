#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1425ca010.h"
#include "americas/src/sub_story/game/peds/peds_1413042a0.h"
#include "americas/src/sub_story/game/system/system_141d684a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"

int32_t sub_1425ca010(void)
{
    uint64_t v1, v2, v3, v4;

    if (*(uint16_u *)&g_14980fa92 != 0) {
        v1 = *(uint64_u *)&g_14980fa88;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (*(uint16_u *)&g_14980fa82 != 0) {
        v2 = *(uint64_u *)&g_14980fa78;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (*(uint16_u *)&g_14980fa72 != 0) {
        v3 = *(uint64_u *)&g_14980fa68;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    if (*(uint16_u *)&g_14980fa62 != 0) {
        v4 = *(uint64_u *)&g_14980fa58;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    }
    sub_144fefc30(&g_14980fa50);
    sub_144fefc30(&g_14980fa4c);
    sub_144fefc30(&g_14980fa48);
    return sub_144fefc30(&g_14980fa44);
}

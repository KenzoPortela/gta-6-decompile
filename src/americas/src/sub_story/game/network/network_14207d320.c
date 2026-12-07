#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14207d320.h"
#include "americas/src/sub_story/game/frontend/frontend_141b94670.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"

int8_t sub_14207d320(void)
{
    uint8_t v1;
    uint32_t v2;
    uint64_t v3;

    if (__builtin_expect(!!(*(uint32_u *)&g_149999bb4 != 0), 0)) {
        v1 = 1;
    } else if (*(uint32_u *)&g_149979da4 != 0) {
        v2 = *(uint32_u *)&g_149999bb0;
        v3 = sub_144fd53c0();
        v1 = (int32_t)((uint32_t)v3 - v2) > -1;
    } else {
        v1 = 0;
    }
    return v1;
}

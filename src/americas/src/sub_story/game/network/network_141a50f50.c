#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a50f50.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415c3090.h"
#include "americas/src/sub_story/game/network/network_1420b6420.h"
#include "americas/src/sub_story/game/network/network_1441d06e0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_141a50f50(void)
{
    uint32_t v1, v4, v5;
    uint8_t v2;
    uint64_t v3;

    sub_140004b40(&g_149a43998);
    v1 = *(uint32_u *)&g_149a439b8;
    if (((uint8_t)v1 & 4) != 0) {
        v2 = v1;
    } else {
        sub_1441d3150();
        v2 = *(uint32_u *)&g_149a439b8;
    }
    if ((v2 & 1) == 0) {
        v3 = sub_1441d3170();
        v4 = *(uint32_u *)&g_149a439b8;
        if ((uint8_t)v3 == 0) {
            v2 = v4;
        } else {
            v5 = v4 | 1;
            *(uint32_u *)&g_149a439b8 = v5;
            v2 = v5;
        }
    }
    if ((v2 & 2) == 0) {
        if ((uint8_t)sub_1420b6420() != 0) {
            *(uint8_t *)&g_149a439b8 = *(uint8_t *)&g_149a439b8 | 2;
        }
    }
    if (*(uint8_t *)&g_149a439bc == 0 && (*(uint8_t *)&g_149a439b8 & 2) != 0) {
        *(uint8_t *)&g_149a439bc = (uint8_t)sub_1415c3090();
    }
    sub_144d9dab0(&g_149a43998); return;
}

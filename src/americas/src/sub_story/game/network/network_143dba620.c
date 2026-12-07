#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143dba620.h"
#include "americas/src/sub_story/game/network/network_143dba5f0.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"

int32_t sub_143dba620(uint32_t a1)
{
    uint32_t v1, v2;

    v1 = a1;
    if (a1 != 0) {
        return v1;
    }
    if ((*(uint8_t *)&g_14984561c & 1) != 0) {
        return v1;
    }
    v2 = (uint32_t)sub_144fc21d0("sub_story", 0);
    if (v2 == 0xbbf9dfad || v2 == 0xf23b425d || v2 == 0xce521a6f) {
        *(uint8_t *)&g_14984561c = 1;
        v1 = 1;
    } else {
        v1 = 0;
    }
    return v1;
}

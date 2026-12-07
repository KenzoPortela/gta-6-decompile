#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142bcc1d0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/system/system_141c82b20.h"
#include "americas/src/sub_story/game/network/network_141dfffa0.h"

void sub_142bcc1d0(uint32_t a1)
{
    uint64_t v1, v2;

    if (a1 != 32) {
        return;
    }
    if (*(uint16_u *)&g_147bdf740 == 0) {
        return;
    }
    v1 = 0;
    for (;;) {
        if ((uint8_t)sub_1402130c0(*(uint64_u *)(*(uint64_u *)&g_147bdf738 + (v1 << 3))) == 0) break;
        v1 = v1 + 1;
        if (v1 >= *(uint16_u *)&g_147bdf740) {
            return;
        }
    }
    sub_141c82b20(16);
    if (*(uint16_u *)&g_147bdf740 != 0) {
        v2 = 0;
        do {
            sub_1402130c0(*(uint64_u *)(*(uint64_u *)&g_147bdf738 + (v2 << 3)));
            v2 = v2 + 1;
        } while (v2 < *(uint16_u *)&g_147bdf740);
    }
    return;
}

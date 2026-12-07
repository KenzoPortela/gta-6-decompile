#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141c86dc0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ef1510.h"

void sub_141c86dc0(uint32_t a1)
{
    uint32_t v1, v6;
    uint64_t v2, v3;
    uint8_t v4, v5;

    v1 = *(uint32_u *)&g_147eff464;
    if (v1 == 0) {
        return;
    }
    v2 = (uint64_t)v1 << 3;
    v3 = 0;
    v4 = 0;
    do {
        v5 = v4 | (uint8_t)sub_142ef1510(*(uint64_u *)(g_147eff468 + v3), a1);
        v3 = v3 + 8;
        v4 = v5;
    } while (v2 != v3);
    if ((v5 & 1) != 0) {
        v6 = *(uint32_u *)&g_147eff2cc;
        *(uint32_u *)&g_147eff2cc = v6 + 1;
        *(uint32_u *)(g_147eff2d0 + ((uint64_t)v6 << 2)) = a1;
    }
    return;
}

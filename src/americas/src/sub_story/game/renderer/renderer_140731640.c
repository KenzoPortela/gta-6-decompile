#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140731640.h"
#include "americas/src/sub_story/game/renderer/renderer_140731700.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6a3a0.h"
#include "americas/src/sub_story/game/vfx/vfx_1452e6d40.h"
#include "americas/src/sub_story/game/peds/peds_1453a8370.h"

int32_t sub_140731640(void)
{
    uint32_t v1, v4, v5, v6;
    void *v2;
    uint64_t v3;

    v1 = (uint32_t)sub_140731700(&g_147895890);
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_1478958c8;
        v3 = *(uint32_u *)&g_1478958c4 - (uint64_t)v1;
        memmove(v2, v2 + (uint64_t)v1 * 24, (v3 << 3) + (v3 << 4));
        *(uint32_u *)&g_1478958c4 = *(uint32_u *)&g_1478958c4 - v1;
    }
    sub_1453a8370(&g_147895710, 0);
    v4 = (uint32_t)sub_140731700(&g_147895710);
    v5 = 0;
    v6 = v4;
    while (v6 != 0) {
        sub_1452e6d40(&g_1478a3410, (v5 & 0xff00) | 0x10001, 7);
        v5 = v5 + 256;
        v6 = v6 - 1;
    }
    return sub_144e6a4b0(&g_1478a3410, 0xffffffff);
}

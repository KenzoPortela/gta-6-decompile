#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_144fd0820.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_140037af0.h"
#include "americas/src/sub_story/game/peds/peds_1401b2b00.h"

uint64_t sub_144fd0820(uint32_t a1)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a1 & 0x1fffffff;
    if (v1 != 0) {
        v2 = *(uint64_u *)&g_1498cc2c8;
        if (v2 != 0) {
            return sub_144fd0850(v2 + ((uint64_t)v1 << 4) - 16);
        }
    }
    return 0xffffffff;
}

uint64_t sub_144fd0850(uint64_t a1)
{
    struct s_144fd0850_32 *v1;

    v1 = *(ptr_u *)&g_1498cc208;
    return (a1 - v1->f0x0_64) / v1->f0x8_32;
}

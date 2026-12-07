#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145292eb0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/stats/stats_140468500.h"
#include "americas/src/sub_story/game/renderer/renderer_1435a1af0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"

void sub_145292eb0(struct s_145292eb0_0 *a1)
{
    uint32_t v1;

    v1 = (uint32_t)a1->f0x30_8 - 1;
    if (v1 > 13) {
        return;
    }
    switch ((uint64_t)v1) {
    case 0: case 4: case 5:
        ((void (*)(FD_ANYARGS))sub_1404685a0)(a1, 52); return;
    case 1: case 2: case 6: case 7: case 8: case 10:
        break;
    case 3:
        ((void (*)(FD_ANYARGS))sub_140468740)(a1, 52); return;
    case 9:
        sub_140468500(); return;
    case 11:
        ((void (*)(FD_ANYARGS))sub_145292ef0)(a1, 52); return;
    case 12:
        sub_140468510(); return;
    case 13:
        sub_1435a33a0(); return;
    default:
        __unreachable();
    }
    return;
}

void sub_145292ef0(struct s_144f40eb0_0 *a1)
{
    if ((uint8_t)sub_144f40eb0(a1) == 0) {
        sub_140468520(); return;
    }
    return;
}

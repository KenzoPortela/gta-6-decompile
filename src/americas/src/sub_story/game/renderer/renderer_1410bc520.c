#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1410bc520.h"
#include "americas/src/sub_story/game/peds/peds_1402254e0.h"
#include "americas/src/sub_story/game/stats/stats_1450a1260.h"

int8_t sub_1410bc520(uint32_t a1, uint32_t a2)
{
    uint64_t v1, v2;

    v1 = sub_1450a16e0(a1);
    if (v1 != 0) {
        v2 = sub_1402255d0(v1, a2);
        if ((uint8_t)v2 != 0) {
            return 1;
        }
    }
    return 0;
}

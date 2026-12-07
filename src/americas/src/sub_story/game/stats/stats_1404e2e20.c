#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1404e2e20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/stats/stats_1404e2e40.h"

int8_t sub_1404e2e20(struct s_1404e2e20_0 *a1, uint32_t a2)
{
    uint64_t v1;
    uint8_t v2;

    if (a1->f0x5c_32 - 1 < 0xfffffffe) {
        v1 = sub_1404e2e40(a1, a2);
        v2 = (uint8_t)v1 ^ 1;
    } else {
        v2 = 0;
    }
    return v2;
}

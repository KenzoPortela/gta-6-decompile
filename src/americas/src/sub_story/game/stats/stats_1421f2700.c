#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1421f2700.h"
#include "americas/src/sub_story/game/animation/animation_1411029e0.h"
#include "americas/src/sub_story/game/renderer/renderer_143b1efa0.h"

int8_t sub_1421f2700(void)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_143b201f0();
    if ((uint8_t)v1 == 0) {
        v2 = 0;
    } else {
        v2 = *(uint8_t *)&g_14926532a != 0;
    }
    return v2;
}

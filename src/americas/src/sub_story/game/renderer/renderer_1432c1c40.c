#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1432c1c40.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/renderer/renderer_145299ca0.h"

int32_t sub_1432c1c40(uint32_t a1, struct s_1432c1c40_1 *a2, uint32_t a3)
{
    uint32_t v1;

    if ((uint8_t)sub_14529a9c0(a1, 0) == 0) {
        v1 = 0;
    } else {
        v1 = a2->f0x20_32 == a3;
    }
    return v1;
}

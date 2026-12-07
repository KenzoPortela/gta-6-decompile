#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141b39340.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_143d12610.h"

void *sub_141b39340(void *a1, struct s_141b39340_1 *a2)
{
    if ((uint8_t)(a2->f0xfa_8 - 12) <= 2) {
        a1 = a1 + (uint64_t)(uint8_t)sub_143d12cc0(a2, 0) * 6240;
    }
    return a1;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14026a860.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"

void sub_14026a860(float a1, struct s_14026a860_1 *a2)
{
    if (!(0.0f > a1)) {
        return;
    }
    sub_14026a880(a2->f0x9c_32); return;
}

uint128_t sub_14026a880(uint32_t a1)
{
    if ((uint8_t)sub_144e238f0(a1) == 0) {
        return 0x41100000;
    }
    return sub_14026a8b0();
}

uint64_t sub_14026a8b0(void)
{
    return ((uint64_t (*)(FD_ANYARGS))sub_140004380)();
}

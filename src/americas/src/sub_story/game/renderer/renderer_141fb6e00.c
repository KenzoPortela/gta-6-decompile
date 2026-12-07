#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb6e00.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/scene/scene_1400fce80.h"
#include "americas/src/sub_story/game/peds/peds_1451ec740.h"

uint64_t sub_141fb6e00(uint8_t a1, uint8_t a2, struct s_141fb6e00_2 *a3)
{
    uint64_t v1;

    if (__builtin_expect(!!((a1 & 1) == 0), 0)) {
        v1 = 26;
    } else if ((uint8_t)sub_1451ed070() != 0) {
        v1 = 21;
    } else if (a3->f0x0_64 == 0 || a3->f0x8_64 == 0 || a3->f0x10_64 == 0) {
        v1 = 34;
    } else if ((a2 & 1) != 0) {
        v1 = 46;
    } else {
        v1 = (uint64_t)(uint8_t)sub_1400fce80(0x8bf977a) * 9;
    }
    return v1;
}

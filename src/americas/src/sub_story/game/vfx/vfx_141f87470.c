#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141f87470.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"

int8_t sub_141f87470(uint32_t a1)
{
    uint64_t v1;

    if ((uint8_t)sub_144e238f0(a1) == 0) {
        v1 = sub_144e72580(a1);
        if ((uint8_t)v1 == 0) {
            return 1;
        }
    }
    v1 = sub_144e23920(a1);
    if ((uint8_t)v1 == 0) {
        return 1;
    }
    return 0;
}

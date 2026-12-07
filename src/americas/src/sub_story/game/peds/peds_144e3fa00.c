#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa00.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"

int8_t sub_144e3fa00(uint32_t a1)
{
    uint64_t v1;

    v1 = sub_144e3fa30(a1);
    if ((uint8_t)v1 != 0) {
        v1 = sub_144e23940(a1);
        if ((uint32_t)v1 != 6) {
            return 0;
        }
    }
    return 1;
}

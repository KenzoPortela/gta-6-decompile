#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141f82dd0.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/peds/peds_144eb1320.h"

int32_t sub_141f82dd0(uint32_t a1)
{
    uint32_t v1;

    if ((uint8_t)sub_144e3fa30(a1) != 0) {
        v1 = 1;
    } else {
        v1 = (uint32_t)(uint8_t)sub_144eb1320(a1) << 1;
    }
    return v1;
}

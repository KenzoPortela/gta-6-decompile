#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140c3d5b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/animation/animation_140fa3070.h"
#include "americas/src/sub_story/game/physics/physics_144fcdf80.h"

int8_t sub_140c3d5b0(struct s_144fcdf80_0 *a1, uint32_t a2)
{
    uint8_t v1;

    v1 = ((a2 & 0x1fc0000) == 0x400000) & (sub_140fa3a60(a1) != 0);
    return v1;
}

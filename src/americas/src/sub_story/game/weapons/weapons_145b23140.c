#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145b23140.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/scene/scene_140830720.h"
#include "americas/src/sub_story/game/animation/animation_141d5b590.h"
#include "americas/src/sub_story/game/physics/physics_144fdb170.h"

struct s_145b23140_0 *sub_145b23140(struct s_145b23140_0 *a1, struct s_145b23140_1 *a2)
{
    uint128_t v1;
    uint32_t v2;
    uint128_t local_48;
    uint128_t local_38;

    sub_141d5b590(a1, sub_140830ac0(a2->f0x10_32));
    v1 = a1->f0x14_32;
    v2 = a2->f0x14_32;
    local_48 = v2;
    local_38 = v1;
    if ((uint8_t)sub_144fdb170(&local_38, &local_48) != 0) {
        a1->f0x14_32 = v2;
    }
    return a1;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1420b1130.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1409e33d0.h"
#include "americas/src/sub_story/game/scene/scene_144f82c90.h"
#include "americas/src/sub_story/game/peds/peds_144faf080.h"

int32_t sub_1420b1130(struct s_1420b1130_0 *a1)
{
    struct s_144f82c90_0 *v1;

    v1 = (struct s_144f82c90_0 *)sub_144faf160(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    return sub_144f82c90(v1);
}

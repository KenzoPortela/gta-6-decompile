#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141bf1820.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/camera/camera_140092750.h"
#include "americas/src/sub_story/game/scene/scene_142b98300.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"

int32_t sub_141bf1820(struct s_144d9e2f0_0 *a1)
{
    uint32_t local_14;
    uint64_t local_10;

    sub_140092750(&local_10, sub_144d9e2f0(a1, 0x6602123f));
    sub_140014c20(local_10, &local_14, 0x9681ded9);
    return sub_142ba4020(local_14);
}

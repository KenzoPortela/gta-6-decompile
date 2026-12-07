#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144808970.h"
#include "americas/src/sub_story/game/physics/physics_1409e3340.h"
#include "americas/src/sub_story/game/peds/peds_14480bfe0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_14667f3f0 *sub_144808970(void)
{
    struct class_14667f3f0 *v1;

    v1 = (struct class_14667f3f0 *)sub_144f97130(176);
    if (v1 != NULL) {
        ((struct class_14667f3f0 *)(v1))->ctor_3();
    }
    return v1;
}

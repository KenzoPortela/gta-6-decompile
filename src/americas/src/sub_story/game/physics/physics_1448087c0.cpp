#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1448087c0.h"
#include "americas/src/sub_story/game/peds/peds_1402297e0.h"
#include "americas/src/sub_story/game/vfx/vfx_14480ed50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_14667eec0 *sub_1448087c0(void)
{
    struct class_14667eec0 *v1;

    v1 = (struct class_14667eec0 *)sub_144f97130(328);
    if (v1 != NULL) {
        ((struct class_14667eec0 *)(v1))->ctor_3();
    }
    return v1;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144808780.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a3ee0.h"
#include "americas/src/sub_story/game/vfx/vfx_14480ed50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_14667ed10 *sub_144808780(void)
{
    struct class_14667ed10 *v1;

    v1 = (struct class_14667ed10 *)sub_144f97130(320);
    if (v1 != NULL) {
        ((struct class_14667ed10 *)(v1))->ctor_2();
    }
    return v1;
}

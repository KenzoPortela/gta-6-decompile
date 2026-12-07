#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1426c5a80.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1426b94e0.h"

struct class_146297e20 *class_146297e20::vf140()
{
    struct class_146297e20 *v1;

    v1 = (struct class_146297e20 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146297e20 *)(v1))->ctor();
        sub_140872380(this, v1, 1);
    }
    return v1;
}

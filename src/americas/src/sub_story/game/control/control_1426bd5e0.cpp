#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1426bd5e0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/peds/peds_1426b9ef0.h"

struct class_14628b4f0 *class_14628b4f0::vf140()
{
    struct class_14628b4f0 *v1;

    v1 = (struct class_14628b4f0 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_14628b4f0 *)(v1))->ctor();
        sub_140872380(this, v1, 1);
    }
    return v1;
}

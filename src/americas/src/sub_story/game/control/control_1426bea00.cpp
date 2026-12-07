#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1426bea00.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1426b9ce0.h"

struct class_1462a5230 *class_1462a5230::vf140()
{
    struct class_1462a5230 *v1;

    v1 = (struct class_1462a5230 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_1462a5230 *)(v1))->ctor();
        sub_140872380(this, v1, 1);
    }
    return v1;
}

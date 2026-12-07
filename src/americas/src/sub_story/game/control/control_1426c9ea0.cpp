#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1426c9ea0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/control/control_1426b90b0.h"

struct class_14627b560 *class_14627b560::vf140()
{
    struct class_14627b560 *v1;

    v1 = (struct class_14627b560 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_14627b560 *)(v1))->ctor();
        sub_140872380(((struct class_14625cbb0 *)(this)), ((struct class_14625c0a0 *)(v1)), 1);
    }
    return v1;
}

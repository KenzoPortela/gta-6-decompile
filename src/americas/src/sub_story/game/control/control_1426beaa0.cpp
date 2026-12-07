#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1426beaa0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c05c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1426b9cb0.h"

struct class_1462a4cc0 *class_1462a4cc0::vf140()
{
    struct class_1462a4cc0 *v1;

    v1 = (struct class_1462a4cc0 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_1462a4cc0 *)(v1))->ctor();
        sub_140872380(((struct class_14625cbb0 *)(this)), ((struct class_14625c0a0 *)(v1)), 1);
    }
    return v1;
}

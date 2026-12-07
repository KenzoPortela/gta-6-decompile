#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1426ced90.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/control/control_140bde490.h"
#include "americas/src/sub_story/game/scene/scene_1426b88e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1426be430.h"

struct class_146261810 *class_146261810::vf140()
{
    struct class_146261810 *v1;

    v1 = (struct class_146261810 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146261810 *)(v1))->ctor();
        sub_140872380(((struct class_14625cbb0 *)(this)), ((struct class_14625c0a0 *)(v1)), 1);
        sub_1426be430(((struct s_1426be430_0 *)(v1)), this->f0x130_32);
    }
    return v1;
}

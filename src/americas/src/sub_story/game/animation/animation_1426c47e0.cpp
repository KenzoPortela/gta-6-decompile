#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1426c47e0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/text/text_141be01a0.h"
#include "americas/src/sub_story/game/control/control_1426b96c0.h"

struct class_146275e60 *class_146275e60::vf140()
{
    struct class_146275e60 *v1;

    v1 = (struct class_146275e60 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146275e60 *)(v1))->ctor();
        sub_140872380(((struct class_14625cbb0 *)(this)), ((struct class_14625c0a0 *)(v1)), 1);
    }
    return v1;
}

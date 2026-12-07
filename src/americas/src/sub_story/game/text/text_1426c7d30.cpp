#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1426c7d30.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/control/control_1426b92d0.h"

struct class_146266f10 *class_146266f10::vf140()
{
    struct s_1426c7d30_16 *v1;

    v1 = (struct s_1426c7d30_16 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146266f10 *)((struct class_146266f10 *)v1))->ctor();
        sub_140872380(((struct class_14625cbb0 *)(this)), ((struct class_14625c0a0 *)(v1)), 1);
        v1->f0x130_8 = this->f0x130_8;
    }
    return v1;
}

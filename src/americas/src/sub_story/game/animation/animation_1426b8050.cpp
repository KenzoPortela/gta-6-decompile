#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1426b8050.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/animation/animation_1426b7080.h"

struct class_146270cd0 *class_146270cd0::vf140()
{
    struct s_1426b8050_16 *v1;

    v1 = (struct s_1426b8050_16 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146270cd0 *)((struct class_146270cd0 *)v1))->ctor();
        sub_140872380(((struct class_14625cbb0 *)(this)), ((struct class_14625c0a0 *)(v1)), 1);
        v1->f0x130_32 = this->f0x130_32;
    }
    return v1;
}

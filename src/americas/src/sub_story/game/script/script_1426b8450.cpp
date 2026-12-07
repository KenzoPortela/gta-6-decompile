#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1426b8450.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/animation/animation_1426b80d0.h"

struct class_146270760 *class_146270760::vf140()
{
    struct class_146270760 *v1;

    v1 = (struct class_146270760 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146270760 *)(v1))->ctor();
        sub_140872380(((struct class_14625cbb0 *)(this)), ((struct class_14625c0a0 *)(v1)), 1);
    }
    return v1;
}

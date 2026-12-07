#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1426be1d0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/peds/peds_1426b9e20.h"

struct class_146264e70 *class_146264e70::vf140()
{
    struct class_146264e70 *v1;

    v1 = (struct class_146264e70 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146264e70 *)(v1))->ctor();
        sub_140872380(((struct class_14625cbb0 *)(this)), ((struct class_14625c0a0 *)(v1)), 1);
    }
    return v1;
}

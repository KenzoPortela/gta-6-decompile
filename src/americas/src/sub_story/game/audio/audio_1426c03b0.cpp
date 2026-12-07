#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1426c03b0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/peds/peds_1426b9b30.h"

struct class_14628ba60 *class_14628ba60::vf140()
{
    struct class_14628ba60 *v1;

    v1 = (struct class_14628ba60 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_14628ba60 *)(v1))->ctor();
        sub_140872380(this, v1, 1);
    }
    return v1;
}

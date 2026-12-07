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
        sub_140872380(((struct class_14625cbb0 *)(this)), ((struct class_14625c0a0 *)(v1)), 1);
    }
    return v1;
}

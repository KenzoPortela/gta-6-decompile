#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1426c2040.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/peds/peds_1426b9990.h"

struct class_1462993e0 *class_1462993e0::vf140()
{
    struct class_1462993e0 *v1;

    v1 = (struct class_1462993e0 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_1462993e0 *)(v1))->ctor();
        sub_140872380(this, v1, 1);
    }
    return v1;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1426c28a0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1426b98d0.h"

struct class_146277f00 *class_146277f00::vf140()
{
    struct class_146277f00 *v1;

    v1 = (struct class_146277f00 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146277f00 *)(v1))->ctor();
        sub_140872380(this, v1, 1);
    }
    return v1;
}

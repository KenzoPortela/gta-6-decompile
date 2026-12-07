#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144808840.h"
#include "americas/src/sub_story/game/system/system_140810f10.h"
#include "americas/src/sub_story/game/audio/audio_14480dad0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_14667f140 *sub_144808840(void)
{
    struct class_14667f140 *v1;

    v1 = (struct class_14667f140 *)sub_144f97130(32);
    if (v1 != NULL) {
        ((struct class_14667f140 *)(v1))->ctor_2();
    }
    return v1;
}

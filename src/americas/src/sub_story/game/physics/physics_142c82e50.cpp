#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142c82e50.h"
#include "americas/src/sub_story/game/audio/audio_142c7a610.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_146343a20 *class_14634b340__vf1(uint64_t a1, uint64_t a2)
{
    struct class_146343a20 *v1;

    v1 = (struct class_146343a20 *)sub_144f97130(208);
    if (v1 != NULL) {
        ((struct class_146343a20 *)(v1))->ctor(a2);
    }
    return v1;
}

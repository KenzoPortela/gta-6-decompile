#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14062fc70.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/physics/physics_14062fcb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_14062fc70(struct s_14062fc70_0 *a1)
{
    struct s_14062fcb0_0 *v1;

    if (__builtin_expect(!!(a1->f0xf0_64 == 0), 0)) {
        v1 = (struct s_14062fcb0_0 *)sub_144f97130(40);
        if (v1 != NULL) {
            sub_14062fcb0(v1);
        }
        a1->f0xf0_64 = (uint64_t)v1;
    }
    return;
}

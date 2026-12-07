#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142b866b0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/physics/physics_145036350.h"

int32_t sub_142b866b0(uint32_t a1)
{
    void *v1;

    v1 = (void *)sub_144eb3780(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_145036350(v1, 6);
}

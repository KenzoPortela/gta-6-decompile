#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144808940.h"
#include "americas/src/sub_story/game/stats/stats_14026abe0.h"
#include "americas/src/sub_story/game/peds/peds_14480c460.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_14667f380 *sub_144808940(void)
{
    struct class_14667f380 *v1;

    v1 = (struct class_14667f380 *)sub_144f97130(184);
    if (v1 != NULL) {
        ((struct class_14667f380 *)(v1))->ctor_3();
    }
    return v1;
}

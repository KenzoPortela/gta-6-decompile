#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1426c5d90.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1426b9480.h"

struct class_146297340 *class_146297340::vf140()
{
    struct class_146297340 *v1;

    v1 = (struct class_146297340 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146297340 *)(v1))->ctor();
        sub_140872380(this, v1, 1);
    }
    return v1;
}

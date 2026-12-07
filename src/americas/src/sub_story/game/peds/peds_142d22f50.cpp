#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d22f50.h"
#include "americas/src/sub_story/game/peds/peds_142d22ed0.h"
#include "americas/src/sub_story/game/vfx/vfx_142d22fc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_14636e860 *class_14636fd60::vf1()
{
    struct class_14636e860 *v1;

    v1 = (struct class_14636e860 *)sub_144f97130(40);
    if (v1 != NULL) {
        ((struct class_14636e860 *)(v1))->ctor(this);
    }
    return v1;
}

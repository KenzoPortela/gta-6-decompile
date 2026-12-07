#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1457bac10.h"
#include "americas/src/sub_story/game/stats/stats_1404ed0e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/peds/peds_1457bac40.h"

struct class_146343980 *class_14634b330__vf1(uint64_t a1, uint64_t a2)
{
    struct class_146343980 *v1;

    v1 = (struct class_146343980 *)sub_144f97130(176);
    if (v1 != NULL) {
        ((struct class_146343980 *)(v1))->ctor(a2);
    }
    return v1;
}

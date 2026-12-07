#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1424c8800.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aabe60.h"
#include "americas/src/sub_story/game/scene/scene_1438efe10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_1424c8800(struct s_1424c8800_0 *a1)
{
    struct class_14651c340 *v1;

    if (a1->f0x20_64 == 0) {
        a1->f0x49_8 = 0;
        v1 = (struct class_14651c340 *)sub_144f97130(720);
        if (v1 != NULL) {
            ((struct class_14651c340 *)(v1))->ctor();
        }
        a1->f0x20_64 = (uint64_t)v1;
    }
    return;
}

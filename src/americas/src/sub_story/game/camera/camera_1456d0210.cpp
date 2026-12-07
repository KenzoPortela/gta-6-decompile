#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1456d0210.h"
#include "americas/src/sub_story/game/peds/peds_14194f140.h"
#include "americas/src/sub_story/game/scene/scene_1422cc940.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/scene/scene_1456d0270.h"

uint64_t class_1461a72b0__vf46(uint64_t a1, struct s_1456d0220_0 *a2)
{
    return sub_1456d0220(a2);
}

uint64_t sub_1456d0220(struct s_1456d0220_0 *a1)
{
    struct class_14619cdc0 *v1;

    v1 = (struct class_14619cdc0 *)a1->f0x100_64;
    if (v1 == NULL) {
        v1 = (struct class_14619cdc0 *)sub_144f97130(40);
        if (v1 != NULL) {
            ((struct class_14619cdc0 *)(v1))->ctor();
        }
        a1->f0x100_64 = (uint64_t)v1;
    }
    return ((uint64_t)(sub_14194f5f0(v1)));
}

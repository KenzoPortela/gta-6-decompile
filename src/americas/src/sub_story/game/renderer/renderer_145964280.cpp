#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145964280.h"
#include "americas/src/sub_story/game/peds/peds_14194f8b0.h"
#include "americas/src/sub_story/game/scene/scene_1422cc940.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/camera/camera_1456d02b0.h"

uint64_t class_14631a9a0__vf46(uint64_t a1, struct s_145964290_0 *a2)
{
    return sub_145964290(a2);
}

uint64_t sub_145964290(struct s_145964290_0 *a1)
{
    struct class_14630f660 *v1;

    v1 = (struct class_14630f660 *)a1->f0x100_64;
    if (v1 == NULL) {
        v1 = (struct class_14630f660 *)sub_144f97130(32);
        if (v1 != NULL) {
            ((struct class_14630f660 *)(v1))->ctor();
        }
        a1->f0x100_64 = (uint64_t)v1;
    }
    return ((uint64_t)(sub_14194f8b0(v1)));
}

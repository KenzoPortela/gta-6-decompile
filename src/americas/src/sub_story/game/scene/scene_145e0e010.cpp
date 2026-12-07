#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145e0e010.h"
#include "americas/src/sub_story/game/control/control_14001b330.h"
#include "americas/src/sub_story/game/peds/peds_1401b3540.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_146681330 *class_146681330::vf2()
{
    struct class_146681330 *v1;

    v1 = (struct class_146681330 *)sub_144f97130(160);
    if (v1 != NULL) {
        v1->vt = ((struct class_146681330_vtbl *)((void *)&g_146681330));
        memcpy(((char *)((void *)v1)) + 16, ((char *)((void *)this)) + 16, 132);
    }
    return v1;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143e2e0c0.h"
#include "americas/src/sub_story/game/scene/scene_143e2e080.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_146559740 *class_146559740::vf3()
{
    struct class_146559740 *v1;

    v1 = (struct class_146559740 *)sub_144f97130(168);
    if (v1 != NULL) {
        v1->vt = ((struct class_146559740_vtbl *)((void *)&g_146559740));
        memcpy(((char *)((void *)v1)) + 8, ((char *)((void *)this)) + 8, 160);
    }
    return v1;
}

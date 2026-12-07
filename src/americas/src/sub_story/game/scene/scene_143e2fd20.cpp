#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143e2fd20.h"
#include "americas/src/sub_story/game/scene/scene_143e2fce0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1465595e0 *class_1465595e0::vf3()
{
    struct class_1465595e0 *v1;

    v1 = (struct class_1465595e0 *)sub_144f97130(144);
    if (v1 != NULL) {
        v1->vt = ((struct class_1465595e0_vtbl *)((void *)&g_1465595e0));
        memcpy(((char *)((void *)v1)) + 8, ((char *)((void *)this)) + 8, 136);
    }
    return v1;
}

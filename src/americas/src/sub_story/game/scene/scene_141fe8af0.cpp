#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fe8af0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a5a20.h"
#include "americas/src/sub_story/game/peds/peds_14130d150.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1463a8530 *class_1463ac2e0::vf2(uint32_t a2)
{
    struct class_1463a8530 *v1;

    v1 = (struct class_1463a8530 *)sub_144f97130(40);
    if (v1 != NULL) {
        ((struct class_1463a0140 *)((struct class_1463a0140 *)v1))->ctor(this, a2);
        v1->vt = ((struct class_1463a8530_vtbl *)((void *)&g_1463a8530));
    }
    return v1;
}

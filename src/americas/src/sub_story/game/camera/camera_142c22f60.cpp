#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142c22f60.h"
#include "americas/src/sub_story/game/peds/peds_142c20010.h"
#include "americas/src/sub_story/game/peds/peds_142c20060.h"
#include "americas/src/sub_story/game/camera/camera_142c22ea0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1463481c0 *class_146347e90::vf5()
{
    struct class_1463481c0 *v1;

    v1 = (struct class_1463481c0 *)sub_144f97130(144);
    if (v1 != NULL) {
        ((struct class_1463481c0 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_1463481c0 *class_1463481c0::ctor(struct class_146347e90 *a2)
{
    ((struct class_146348090 *)((struct class_146348090 *)this))->ctor(((struct class_146347e10 *)(a2)));
    this->vt = ((struct class_1463481c0_vtbl *)((void *)&g_1463481c0));
    return this;
}

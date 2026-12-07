#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145aadfb0.h"
#include "americas/src/sub_story/game/peds/peds_14156d2e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417abe10.h"
#include "americas/src/sub_story/game/stats/stats_141ab22f0.h"
#include "americas/src/sub_story/game/peds/peds_142002fe0.h"
#include "americas/src/sub_story/game/camera/camera_1431c1810.h"

struct class_1463d6000 *class_1463d8b90::vf2(uint64_t a2)
{
    struct class_1463d6000 *v1;

    v1 = (struct class_1463d6000 *)sub_141ab22f0();
    if (v1 != NULL) {
        ((struct class_1463d6000 *)(v1))->ctor(this, a2);
    }
    return v1;
}

struct class_1463d6000 *class_1463d6000::ctor(struct class_1463d8b90 *a2, uint64_t a3)
{
    ((struct class_1463d6080 *)((struct class_1463d6080 *)this))->ctor(a2, ((void *)(a3)));
    this->vt = ((struct class_1463d6000_vtbl *)((void *)&g_1463d6000));
    this->f0x18_8 = 0;
    return this;
}

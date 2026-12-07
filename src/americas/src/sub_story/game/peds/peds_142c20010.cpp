#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142c20010.h"
#include "americas/src/sub_story/game/streaming/streaming_142c1ff90.h"
#include "americas/src/sub_story/game/peds/peds_142c20060.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_146348760 *class_146348050::vf5()
{
    struct class_146348760 *v1;

    v1 = (struct class_146348760 *)sub_144f97130(144);
    if (v1 != NULL) {
        ((struct class_146348760 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_146348760 *class_146348760::ctor(struct class_146348050 *a2)
{
    ((struct class_146348090 *)((struct class_146348090 *)this))->ctor(((struct class_146347e10 *)(a2)));
    this->vt = ((struct class_146348760_vtbl *)((void *)&g_146348760));
    return this;
}

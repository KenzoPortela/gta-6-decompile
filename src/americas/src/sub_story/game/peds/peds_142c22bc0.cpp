#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142c22bc0.h"
#include "americas/src/sub_story/game/peds/peds_142c20010.h"
#include "americas/src/sub_story/game/peds/peds_142c20060.h"
#include "americas/src/sub_story/game/peds/peds_142c22b80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_146348300 *class_146347f10::vf5()
{
    struct class_146348300 *v1;

    v1 = (struct class_146348300 *)sub_144f97130(144);
    if (v1 != NULL) {
        ((struct class_146348300 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_146348300 *class_146348300::ctor(struct class_146347f10 *a2)
{
    ((struct class_146348090 *)((struct class_146348090 *)this))->ctor(((struct class_146347e10 *)(a2)));
    this->vt = ((struct class_146348300_vtbl *)((void *)&g_146348300));
    return this;
}

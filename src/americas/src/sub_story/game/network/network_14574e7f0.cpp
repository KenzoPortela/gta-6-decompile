#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14574e7f0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_14080bae0.h"
#include "americas/src/sub_story/game/script/script_1418abd90.h"
#include "americas/src/sub_story/game/stats/stats_142f11fd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vfx/vfx_14574e840.h"

struct class_14639f2f0 *class_1463aad20::vf1()
{
    struct class_14639f2f0 *v1;

    v1 = (struct class_14639f2f0 *)sub_144f97130(64);
    if (v1 != NULL) {
        ((struct class_14639f2f0 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_14639f2f0 *class_14639f2f0::ctor(struct class_1463aad20 *a2)
{
    ((struct class_1463a0030 *)((struct class_1463a0030 *)this))->ctor(((struct class_14639f3e0 *)(a2)));
    this->vt = ((struct class_14639f2f0_vtbl *)((void *)&g_14639f2f0));
    return this;
}

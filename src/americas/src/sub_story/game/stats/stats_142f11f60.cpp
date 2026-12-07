#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_142f11f60.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_14080bae0.h"
#include "americas/src/sub_story/game/stats/stats_142f11ed0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/vfx/vfx_14574e840.h"

struct class_14639f840 *class_1463aad40::vf1()
{
    struct class_14639f840 *v1;

    v1 = (struct class_14639f840 *)sub_144f97130(64);
    if (v1 != NULL) {
        ((struct class_14639f840 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_14659e650 *class_1463aad40__vf2(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a63480));
}

struct class_14639f840 *class_14639f840::ctor(struct class_1463aad40 *a2)
{
    ((struct class_1463a0030 *)((struct class_1463a0030 *)this))->ctor(((struct class_14639f3e0 *)(a2)));
    this->vt = ((struct class_14639f840_vtbl *)((void *)&g_14639f840));
    return this;
}

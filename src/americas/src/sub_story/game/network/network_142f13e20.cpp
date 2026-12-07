#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142f13e20.h"
#include "americas/src/sub_story/game/scene/scene_14159d9e0.h"
#include "americas/src/sub_story/game/network/network_142f13da0.h"
#include "americas/src/sub_story/game/network/network_142f13e70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1463aa910 *class_1463aa910::vf4()
{
    struct class_1463aa910 *v1;

    v1 = (struct class_1463aa910 *)sub_144f97130(24);
    if (v1 != NULL) {
        ((struct class_14639b610 *)((struct class_14639b610 *)v1))->ctor_2(((void *)(this->f0x8_64)));
        v1->vt = ((struct class_1463aa910_vtbl *)((void *)&g_1463aa910));
        v1->f0x10_32 = this->f0x10_32;
    }
    return v1;
}

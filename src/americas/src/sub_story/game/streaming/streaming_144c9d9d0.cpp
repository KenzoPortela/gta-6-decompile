#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144c9d9d0.h"
#include "americas/src/sub_story/game/peds/peds_1448d28e0.h"
#include "americas/src/sub_story/game/scene/scene_144c9bde0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_14670d660 *class_14668da70::vf3()
{
    struct class_14670d660 *v1;

    v1 = (struct class_14670d660 *)sub_144f97130(40);
    if (v1 != NULL) {
        v1->f0x8_64 = 0;
        v1->f0x10_32 = 0;
        v1->f0x14_8 = 0;
        v1->f0x18_64 = (uint64_t)this;
        v1->f0x20_64 = 0;
        v1->vt = ((struct class_14670d660_vtbl *)((void *)&g_14670d660));
    }
    return v1;
}

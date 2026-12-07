#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144c9da50.h"
#include "americas/src/sub_story/game/peds/peds_1448d2b80.h"
#include "americas/src/sub_story/game/scene/scene_144c9c6d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_14670d820 *class_146693660::vf3()
{
    struct class_14670d820 *v1;

    v1 = (struct class_14670d820 *)sub_144f97130(40);
    if (v1 != NULL) {
        v1->f0x8_64 = 0;
        v1->f0x10_32 = 0;
        v1->f0x14_8 = 0;
        v1->f0x18_64 = (uint64_t)this;
        v1->f0x20_64 = 0;
        v1->vt = ((struct class_14670d820_vtbl *)((void *)&g_14670d820));
    }
    return v1;
}

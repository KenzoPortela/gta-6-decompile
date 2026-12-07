#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144c9dad0.h"
#include "americas/src/sub_story/game/frontend/frontend_1448d2550.h"
#include "americas/src/sub_story/game/renderer/renderer_144c9d210.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_14670d950 *class_1466936e0::vf3()
{
    struct class_14670d950 *v1;

    v1 = (struct class_14670d950 *)sub_144f97130(40);
    if (v1 != NULL) {
        v1->f0x8_64 = 0;
        v1->f0x10_32 = 0;
        v1->f0x14_8 = 0;
        v1->f0x18_64 = (uint64_t)this;
        v1->f0x20_64 = 0;
        v1->vt = ((struct class_14670d950_vtbl *)((void *)&g_14670d950));
    }
    return v1;
}

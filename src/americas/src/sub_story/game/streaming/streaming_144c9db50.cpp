#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144c9db50.h"
#include "americas/src/sub_story/game/frontend/frontend_1448d2320.h"
#include "americas/src/sub_story/game/renderer/renderer_144c9d330.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_14670da90 *class_14668db10::vf3()
{
    struct class_14670da90 *v1;

    v1 = (struct class_14670da90 *)sub_144f97130(40);
    if (v1 != NULL) {
        v1->f0x8_64 = 0;
        v1->f0x10_32 = 0;
        v1->f0x14_8 = 0;
        v1->f0x18_64 = (uint64_t)this;
        v1->f0x20_64 = 0;
        v1->vt = ((struct class_14670da90_vtbl *)((void *)&g_14670da90));
    }
    return v1;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf1700.h"
#include "americas/src/sub_story/game/renderer/renderer_1407ff670.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/streaming/streaming_1458ab0e0.h"

struct class_14633bfc0 *class_14633bfc0::vf3()
{
    struct class_14633bfc0 *v1;

    v1 = (struct class_14633bfc0 *)sub_144f97130(24);
    if (v1 != NULL) {
        v1->f0x8_32 = this->f0x8_32;
        v1->vt = ((struct class_14633bfc0_vtbl *)((void *)&g_14633bfc0));
        v1->f0x10_8 = this->f0x10_8;
    }
    return v1;
}

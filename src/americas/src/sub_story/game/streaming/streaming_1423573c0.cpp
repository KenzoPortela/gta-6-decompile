#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1423573c0.h"
#include "americas/src/sub_story/game/streaming/streaming_142357350.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1461b24b0 *class_1461b24b0::vf5()
{
    struct class_1461b24b0 *v1;

    v1 = (struct class_1461b24b0 *)sub_144f97130(24);
    if (v1 != NULL) {
        v1->vt = ((struct class_1461b24b0_vtbl *)((void *)&g_1461b24b0));
        v1->f0x8_64 = this->f0x8_64;
        v1->f0x10_32 = this->f0x10_32;
    }
    return v1;
}

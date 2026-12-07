#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142105380.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_146648250 *class_146648c50::vf1()
{
    struct class_146648250 *v1;

    v1 = (struct class_146648250 *)sub_144f97130(24);
    if (v1 != NULL) {
        v1->f0x8_64 = (uint64_t)this;
        v1->f0x10_32 = 0x3f800000;
        v1->vt = ((struct class_146648250_vtbl *)((void *)&g_146648250));
    }
    return v1;
}

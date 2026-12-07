#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143642500.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/peds/peds_1401b3540.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_146681150 *class_146681150::vf2()
{
    struct class_146681150 *v1;

    v1 = (struct class_146681150 *)sub_144f97130(24);
    if (v1 != NULL) {
        v1->vt = ((struct class_146681150_vtbl *)((void *)&g_146681150));
        v1->f0x8_64 = this->f0x8_64;
        v1->f0x10_32 = this->f0x10_32;
    }
    return v1;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143642640.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/task/ai_1436425c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_146681100 *class_146681100::vf2()
{
    struct class_146681100 *v1;

    v1 = (struct class_146681100 *)sub_144f97130(16);
    if (v1 != NULL) {
        v1->vt = ((struct class_146681100_vtbl *)((void *)&g_146681100));
        v1->f0x8_64 = this->f0x8_64;
    }
    return v1;
}

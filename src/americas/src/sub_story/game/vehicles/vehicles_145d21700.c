#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d21700.h"
#include "americas/src/sub_story/game/scene/scene_141fe92f0.h"
#include "americas/src/sub_story/game/camera/camera_142f1dea0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463a93e0 *sub_145d21700(void)
{
    struct class_1463a93e0 *v1;

    v1 = (struct class_1463a93e0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_1463a93e0;
    }
    return v1;
}

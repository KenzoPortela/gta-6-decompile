#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1431c51b0.h"
#include "americas/src/sub_story/game/peds/peds_1408ab0e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_1452be290.h"

struct class_1463d7bd0 *sub_1431c51b0(void)
{
    struct class_1463d7bd0 *v1;

    v1 = (struct class_1463d7bd0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_1463d52f0 *)((struct class_1463d52f0 *)v1))->ctor();
        v1->vt = ((struct class_1463d7bd0_vtbl *)((void *)&g_1463d7bd0));
        v1->f0x18_32 = 0;
    }
    return v1;
}

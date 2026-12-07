#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1431c4cc0.h"
#include "americas/src/sub_story/game/peds/peds_1408ab0e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_1452be290.h"

struct class_1463d5590 *sub_1431c4cc0(void)
{
    struct class_1463d5590 *v1;

    v1 = (struct class_1463d5590 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_1463d52f0 *)((struct class_1463d52f0 *)v1))->ctor();
        v1->vt = ((struct class_1463d5590_vtbl *)((void *)&g_1463d5590));
        v1->f0x18_64 = 0;
        v1->f0x20_32 = 0;
    }
    return v1;
}

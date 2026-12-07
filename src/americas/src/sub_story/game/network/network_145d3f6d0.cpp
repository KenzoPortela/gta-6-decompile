#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145d3f6d0.h"
#include "americas/src/sub_story/game/peds/peds_1408ab0e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1431c5510.h"
#include "americas/src/sub_story/game/camera/camera_1452be290.h"

void sub_145d3f6d0(uint64_t a1, struct class_1463d5350 *a2)
{
    if (a2 != NULL) {
        ((struct class_1463d52f0 *)((struct class_1463d52f0 *)a2))->ctor();
        a2->vt = ((struct class_1463d5350_vtbl *)((void *)&g_1463d5350));
        a2->f0x18_64 = 0;
        a2->f0x20_32 = 0;
    }
    return;
}

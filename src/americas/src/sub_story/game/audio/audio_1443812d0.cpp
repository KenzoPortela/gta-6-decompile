#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443812d0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_141761630.h"
#include "americas/src/sub_story/game/audio/audio_14434d820.h"
#include "americas/src/sub_story/game/system/system_14434d890.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/control/control_1458690a0.h"

void *sub_1443812d0(void *a1, struct class_1465e9400 *a2, struct class_146681150 *a3)
{
    struct s_1443812d0_32 *v1;

    sub_1458690a0(a1, ((struct class_1465e7c60 *)(a2)), 11);
    v1 = ((struct s_141761750_0 *)(*(ptr_u *)a1));
    v1->f0x10_32 = a3->f0x10_32;
    v1->f0x14_64 = a3->f0x8_64;
    return a1;
}

void *sub_144381310(void *a1, struct class_146681150 *a2)
{
    struct class_1465e9400 *v1;

    v1 = (struct class_1465e9400 *)sub_144f97130(32);
    if (v1 != NULL) {
        ((struct class_1465e7d00 *)((struct class_1465e7d00 *)v1))->ctor();
        v1->vt = ((struct class_1465e9400_vtbl *)((void *)&g_1465e9400));
    }
    sub_1443812d0(a1, v1, a2);
    return a1;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144381230.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/streaming/streaming_14434e200.h"
#include "americas/src/sub_story/game/system/system_14434e270.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/control/control_1458690a0.h"

void *sub_144381230(void *a1, struct class_1465e93a0 *a2, struct class_146681100 *a3)
{
    uint128_t v1;

    sub_1458690a0(a1, ((struct class_1465e7c60 *)(a2)), 8);
    v1 = a3->f0x8_64;
    *(uint64_u *)(*(uint64_u *)a1 + 16) = v_shuffle32x4(v1, v1, 1, 0, 6, 7);
    return a1;
}

void *sub_144381270(void *a1, struct class_146681100 *a2)
{
    struct class_1465e93a0 *v1;

    v1 = (struct class_1465e93a0 *)sub_144f97130(24);
    if (v1 != NULL) {
        ((struct class_1465e7ca0 *)((struct class_1465e7ca0 *)v1))->ctor();
        v1->vt = ((struct class_1465e93a0_vtbl *)((void *)&g_1465e93a0));
    }
    sub_144381230(a1, v1, a2);
    return a1;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443811d0.h"
#include "americas/src/sub_story/game/control/control_14001b330.h"
#include "americas/src/sub_story/game/system/system_141c7e7e0.h"
#include "americas/src/sub_story/game/system/system_14434dc40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/control/control_145869010.h"

void *sub_1443811d0(void *a1, struct class_146681060 *a2)
{
    struct class_1465e9340 *v1;

    v1 = (struct class_1465e9340 *)sub_144f97130(32);
    if (v1 != NULL) {
        ((struct class_1465e7ce0 *)((struct class_1465e7ce0 *)v1))->ctor();
        v1->vt = ((struct class_1465e9340_vtbl *)((void *)&g_1465e9340));
    }
    sub_145869070(a1, ((struct class_1465e7ce0 *)(v1)), 5, a2);
    return a1;
}

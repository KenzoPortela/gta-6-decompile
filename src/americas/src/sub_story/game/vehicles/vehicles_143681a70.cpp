#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143681a70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141091890.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1410918c0.h"
#include "americas/src/sub_story/game/camera/camera_14203f4d0.h"

void sub_143681a70(uint64_t a1, struct class_146488270 *a2)
{
    if (a2 != NULL) {
        ((struct class_146484790 *)((struct class_146484790 *)a2))->ctor();
        a2->vt = ((struct class_146488270_vtbl *)((void *)&g_146488270));
        *(uint128_u *)(((char *)((void *)a2)) + 24) = 0;
    }
    return;
}

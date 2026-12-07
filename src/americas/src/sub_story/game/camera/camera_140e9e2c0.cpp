#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140e9e2c0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/camera/camera_140e9e300.h"

void sub_140e9e2c0(uint64_t a1, struct class_146512100 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_146512100_vtbl *)((void *)&g_146512100));
        a2->f0x8_32 = 0;
        a2->f0x10_64 = 0;
        ((struct class_146511de8 *)((struct class_146511de8 *)((uint64_t)a2 + 24)))->ctor();
        *(uint128_u *)(((char *)((void *)a2)) + 72) = 0;
    }
    return;
}

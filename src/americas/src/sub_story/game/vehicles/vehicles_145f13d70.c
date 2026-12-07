#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145f13d70.h"
#include "americas/src/sub_story/game/camera/camera_1420e84b0.h"

void sub_145f13d70(uint64_t a1, struct class_14660a5b0 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_14660a5b0;
        *(uint128_u *)((void *)a2 + 24) = 0;
    }
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14367b2b0.h"
#include "americas/src/sub_story/game/camera/camera_14203f040.h"

void sub_14367b2b0(uint64_t a1, struct class_1464889f0 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_1464889f0;
        a2->f0x8_32 = 0;
        *(uint128_u *)((void *)a2 + 16) = 0;
    }
    return;
}

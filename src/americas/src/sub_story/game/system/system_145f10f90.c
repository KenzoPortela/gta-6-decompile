#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145f10f90.h"
#include "americas/src/sub_story/game/camera/camera_1420e41c0.h"

void sub_145f10f90(uint64_t a1, struct class_146612770 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_146612770;
    }
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14441a2e0.h"
#include "americas/src/sub_story/game/camera/camera_1420e87f0.h"

void sub_14441a2e0(uint64_t a1, struct class_14660a010 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_14660a010;
    }
    return;
}

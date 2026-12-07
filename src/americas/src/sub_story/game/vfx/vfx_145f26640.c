#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145f26640.h"
#include "americas/src/sub_story/game/camera/camera_14460cd40.h"

void sub_145f26640(uint64_t a1, struct class_14664c750 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_14664c750;
    }
    return;
}

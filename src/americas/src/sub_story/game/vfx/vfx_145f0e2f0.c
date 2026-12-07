#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145f0e2f0.h"
#include "americas/src/sub_story/game/system/system_1408b7b60.h"
#include "americas/src/sub_story/game/camera/camera_1443efab0.h"

void sub_145f0e2f0(uint64_t a1, struct class_14661c390 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_14661c390;
    }
    return;
}

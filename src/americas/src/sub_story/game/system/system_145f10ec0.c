#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145f10ec0.h"
#include "americas/src/sub_story/game/camera/camera_1405f2cf0.h"
#include "americas/src/sub_story/game/camera/camera_144407100.h"

void sub_145f10ec0(uint64_t a1, struct class_1466128f0 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_1466128f0;
    }
    return;
}

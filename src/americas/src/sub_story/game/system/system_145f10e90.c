#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145f10e90.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e1a50.h"
#include "americas/src/sub_story/game/camera/camera_144407090.h"

void sub_145f10e90(uint64_t a1, struct class_146612950 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_146612950;
    }
    return;
}

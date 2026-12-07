#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145f13ff0.h"
#include "americas/src/sub_story/game/camera/camera_1420e8d00.h"
#include "americas/src/sub_story/game/task/ai_145e4dde0.h"

void sub_145f13ff0(uint64_t a1, struct class_146609cb0 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_146609cb0;
    }
    return;
}

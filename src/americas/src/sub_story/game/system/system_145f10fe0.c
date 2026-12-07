#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145f10fe0.h"
#include "americas/src/sub_story/game/audio/audio_1420e42d0.h"
#include "americas/src/sub_story/game/camera/camera_144407370.h"

void sub_145f10fe0(uint64_t a1, struct class_1466126b0 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_1466126b0;
    }
    return;
}

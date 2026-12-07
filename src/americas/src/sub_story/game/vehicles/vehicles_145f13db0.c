#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145f13db0.h"
#include "americas/src/sub_story/game/camera/camera_1420e8560.h"
#include "americas/src/sub_story/game/audio/audio_1444198b0.h"

void sub_145f13db0(uint64_t a1, struct class_14660a4f0 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_14660a4f0;
        a2->f0x14_64 = 0;
        a2->f0x1c_32 = 0;
    }
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145ee1410.h"
#include "americas/src/sub_story/game/camera/camera_14203e7c0.h"
#include "americas/src/sub_story/game/system/system_1436516e0.h"

void sub_145ee1410(uint64_t a1, struct class_146483020 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_146483020;
        a2->f0x10_32 = 0;
    }
    return;
}

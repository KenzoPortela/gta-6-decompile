#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145ee12e0.h"
#include "americas/src/sub_story/game/camera/camera_1407eba00.h"
#include "americas/src/sub_story/game/streaming/streaming_143651300.h"

void sub_145ee12e0(uint64_t a1, struct class_146483260 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_146483260;
        a2->f0x10_32 = 0;
    }
    return;
}

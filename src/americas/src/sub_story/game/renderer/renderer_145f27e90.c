#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145f27e90.h"
#include "americas/src/sub_story/game/audio/audio_144614c10.h"

void sub_145f27e90(uint64_t a1, struct class_146648e50 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_146648e50;
    }
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145f0e5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1420e04e0.h"
#include "americas/src/sub_story/game/audio/audio_1443f27b0.h"

void sub_145f0e5d0(uint64_t a1, struct class_14661bc10 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_14661bc10;
    }
    return;
}

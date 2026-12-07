#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145f0e680.h"
#include "americas/src/sub_story/game/audio/audio_1443f2b00.h"

void sub_145f0e680(uint64_t a1, struct class_14661ba30 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_14661ba30;
    }
    return;
}

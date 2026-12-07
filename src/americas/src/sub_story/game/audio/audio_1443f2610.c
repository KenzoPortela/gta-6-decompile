#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443f2610.h"
#include "americas/src/sub_story/game/renderer/renderer_1420e0480.h"

void sub_1443f2610(uint64_t a1, struct class_14661bcd0 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_14661bcd0;
    }
    return;
}

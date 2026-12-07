#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1444032f0.h"
#include "americas/src/sub_story/game/system/system_1420e35b0.h"

void sub_1444032f0(uint64_t a1, struct class_1466146f0 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_1466146f0;
    }
    return;
}

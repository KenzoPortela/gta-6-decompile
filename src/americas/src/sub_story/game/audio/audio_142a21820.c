#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142a21820.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141033690.h"

void sub_142a21820(uint64_t a1, struct class_146317120 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0;
        a2->f0x10_64 = 0;
        a2->vt = (void *)&g_146317120;
        *(uint32_u *)((void *)a2 + 24) = 0;
    }
    return;
}

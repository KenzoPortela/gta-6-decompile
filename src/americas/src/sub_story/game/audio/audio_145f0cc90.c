#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145f0cc90.h"
#include "americas/src/sub_story/game/audio/audio_1420dc7d0.h"
#include "americas/src/sub_story/game/audio/audio_1443e55b0.h"

void sub_145f0cc90(uint64_t a1, struct class_146621850 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_146621850;
    }
    return;
}

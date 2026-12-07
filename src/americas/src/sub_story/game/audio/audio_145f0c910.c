#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145f0c910.h"
#include "americas/src/sub_story/game/task/ai_140d8a120.h"
#include "americas/src/sub_story/game/audio/audio_1443e38a0.h"

void sub_145f0c910(uint64_t a1, struct class_146622290 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_146622290;
        a2->f0x10_64 = 0;
    }
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145f0cc60.h"
#include "americas/src/sub_story/game/system/system_140329fb0.h"
#include "americas/src/sub_story/game/audio/audio_1443e5370.h"

void sub_145f0cc60(uint64_t a1, struct class_146621910 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_146621910;
    }
    return;
}

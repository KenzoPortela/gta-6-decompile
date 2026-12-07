#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145ec8630.h"
#include "americas/src/sub_story/game/task/ai_140ecab70.h"
#include "americas/src/sub_story/game/audio/audio_145d09a90.h"

void sub_145ec8630(uint64_t a1, struct class_146359500 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_146359500;
    }
    return;
}

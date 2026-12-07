#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145ec8da0.h"
#include "americas/src/sub_story/game/task/ai_14373c9f0.h"
#include "americas/src/sub_story/game/audio/audio_145d09dd0.h"

void sub_145ec8da0(uint64_t a1, struct class_146357b80 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_146357b80;
    }
    return;
}

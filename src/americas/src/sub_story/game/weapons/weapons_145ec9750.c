#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145ec9750.h"
#include "americas/src/sub_story/game/audio/audio_142ced320.h"

void sub_145ec9750(uint64_t a1, struct class_146355f60 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_146355f60;
    }
    return;
}

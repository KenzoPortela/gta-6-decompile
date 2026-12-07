#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145ec8830.h"
#include "americas/src/sub_story/game/script/script_14154ef60.h"
#include "americas/src/sub_story/game/audio/audio_145d09b10.h"

void sub_145ec8830(uint64_t a1, struct class_146359020 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_146359020;
    }
    return;
}

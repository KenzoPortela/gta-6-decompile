#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145ec95a0.h"
#include "americas/src/sub_story/game/audio/audio_142cecc00.h"

void sub_145ec95a0(uint64_t a1, struct class_146356500 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_146356500;
        a2->f0x20_64 = 0;
        a2->f0x28_32 = 0;
    }
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145ec97d0.h"
#include "americas/src/sub_story/game/audio/audio_142ced4e0.h"

void sub_145ec97d0(uint64_t a1, struct class_146355de0 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_146355de0;
        a2->f0x18_64 = 0;
        a2->f0x20_32 = 0;
        a2->f0x28_64 = 0;
        a2->f0x30_32 = 0;
    }
    return;
}

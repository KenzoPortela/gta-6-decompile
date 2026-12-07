#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145ec8d20.h"
#include "americas/src/sub_story/game/network/network_14204bb40.h"
#include "americas/src/sub_story/game/audio/audio_145d09d90.h"

void sub_145ec8d20(uint64_t a1, struct class_146357e80 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_146357e80;
    }
    return;
}

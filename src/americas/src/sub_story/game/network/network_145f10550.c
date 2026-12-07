#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145f10550.h"
#include "americas/src/sub_story/game/system/system_1420e3420.h"
#include "americas/src/sub_story/game/audio/audio_144402930.h"

void sub_145f10550(uint64_t a1, struct class_146614b10 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_146614b10;
    }
    return;
}

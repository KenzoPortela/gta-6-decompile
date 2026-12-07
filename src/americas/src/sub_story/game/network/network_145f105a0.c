#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145f105a0.h"
#include "americas/src/sub_story/game/system/system_1420e34b0.h"
#include "americas/src/sub_story/game/audio/audio_144402b40.h"

void sub_145f105a0(uint64_t a1, struct class_146614930 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_146614930;
    }
    return;
}

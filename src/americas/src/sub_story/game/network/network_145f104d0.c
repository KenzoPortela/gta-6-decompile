#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145f104d0.h"
#include "americas/src/sub_story/game/system/system_1420e33e0.h"
#include "americas/src/sub_story/game/audio/audio_144402630.h"

void sub_145f104d0(uint64_t a1, struct class_146614cf0 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_146614cf0;
    }
    return;
}

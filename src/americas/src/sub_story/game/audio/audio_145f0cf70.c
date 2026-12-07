#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145f0cf70.h"
#include "americas/src/sub_story/game/network/network_1420dcf50.h"
#include "americas/src/sub_story/game/peds/peds_145e46fd0.h"

void sub_145f0cf70(uint64_t a1, struct class_146620d10 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_146620d10;
    }
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145f10190.h"
#include "americas/src/sub_story/game/audio/audio_1411c33f0.h"
#include "americas/src/sub_story/game/peds/peds_145e4a8e0.h"

void sub_145f10190(uint64_t a1, struct class_1466159b0 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_1466159b0;
    }
    return;
}

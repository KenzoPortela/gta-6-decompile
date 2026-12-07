#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1437163b0.h"
#include "americas/src/sub_story/game/peds/peds_141a049a0.h"

void sub_1437163b0(uint64_t a1, struct class_1464f9c50 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_1464f9c50;
    }
    return;
}

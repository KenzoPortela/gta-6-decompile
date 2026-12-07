#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145f0ac80.h"
#include "americas/src/sub_story/game/peds/peds_14082c430.h"
#include "americas/src/sub_story/game/audio/audio_145e126c0.h"

void sub_145f0ac80(uint64_t a1, struct class_1465ef680 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0001;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_1465ef680;
    }
    return;
}

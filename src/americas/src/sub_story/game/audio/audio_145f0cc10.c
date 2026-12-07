#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145f0cc10.h"
#include "americas/src/sub_story/game/audio/audio_1443e5280.h"
#include "americas/src/sub_story/game/peds/peds_145e46b10.h"

void sub_145f0cc10(uint64_t a1, struct class_146621a30 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_146621a30;
    }
    return;
}

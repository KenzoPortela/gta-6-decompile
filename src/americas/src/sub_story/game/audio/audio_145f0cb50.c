#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145f0cb50.h"
#include "americas/src/sub_story/game/animation/animation_1443e4be0.h"
#include "americas/src/sub_story/game/peds/peds_145e46a90.h"

void sub_145f0cb50(uint64_t a1, struct class_146621c70 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_146621c70;
    }
    return;
}

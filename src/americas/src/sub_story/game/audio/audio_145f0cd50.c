#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145f0cd50.h"
#include "americas/src/sub_story/game/physics/physics_145440520.h"
#include "americas/src/sub_story/game/peds/peds_145e46d20.h"

void sub_145f0cd50(uint64_t a1, struct class_146621550 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_146621550;
        a2->f0x14_32 = 0;
    }
    return;
}

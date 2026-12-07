#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145ec9630.h"
#include "americas/src/sub_story/game/physics/physics_141670160.h"
#include "americas/src/sub_story/game/audio/audio_142cece10.h"

void sub_145ec9630(uint64_t a1, struct class_146356380 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_146356380;
        a2->f0x14_32 = 0;
    }
    return;
}

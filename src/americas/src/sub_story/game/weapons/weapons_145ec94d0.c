#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145ec94d0.h"
#include "americas/src/sub_story/game/audio/audio_14204b3c0.h"
#include "americas/src/sub_story/game/audio/audio_142cec810.h"

void sub_145ec94d0(uint64_t a1, struct class_146356800 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_146356800;
    }
    return;
}

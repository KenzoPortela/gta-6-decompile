#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145f260e0.h"
#include "americas/src/sub_story/game/audio/audio_14460b4d0.h"

void sub_145f260e0(uint64_t a1, struct class_14664d230 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_14664d230;
    }
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145f26170.h"
#include "americas/src/sub_story/game/audio/audio_14460b9b0.h"

void sub_145f26170(uint64_t a1, struct class_14664d0b0 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_14664d0b0;
    }
    return;
}

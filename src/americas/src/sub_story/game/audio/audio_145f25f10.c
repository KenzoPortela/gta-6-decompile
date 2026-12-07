#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145f25f10.h"
#include "americas/src/sub_story/game/audio/audio_14460a950.h"

void sub_145f25f10(uint64_t a1, struct class_14664d770 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_14664d770;
    }
    return;
}

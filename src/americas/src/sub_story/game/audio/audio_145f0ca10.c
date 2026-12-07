#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145f0ca10.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8b580.h"
#include "americas/src/sub_story/game/peds/peds_145e46950.h"

void sub_145f0ca10(uint64_t a1, struct class_146622030 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_146622030;
    }
    return;
}

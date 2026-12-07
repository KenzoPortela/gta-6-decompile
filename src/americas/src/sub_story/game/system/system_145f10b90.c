#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145f10b90.h"
#include "americas/src/sub_story/game/peds/peds_1420e3b60.h"
#include "americas/src/sub_story/game/audio/audio_144404fd0.h"

void sub_145f10b90(uint64_t a1, struct class_1466136d0 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_1466136d0;
        a2->f0x18_64 = 0;
        a2->f0x20_32 = 0;
    }
    return;
}

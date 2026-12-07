#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145f0d030.h"
#include "americas/src/sub_story/game/renderer/renderer_1420dd020.h"
#include "americas/src/sub_story/game/peds/peds_1443e7060.h"

void sub_145f0d030(uint64_t a1, struct class_1466207d0 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_1466207d0;
        a2->f0x14_32 = 0;
    }
    return;
}

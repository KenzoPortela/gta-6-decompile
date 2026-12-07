#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145f163c0.h"
#include "americas/src/sub_story/game/audio/audio_1404f84d0.h"
#include "americas/src/sub_story/game/peds/peds_1420ec850.h"

void sub_145f163c0(uint64_t a1, struct class_1466030b0 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0001;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_1466030b0;
        a2->f0x10_32 = 0;
    }
    return;
}

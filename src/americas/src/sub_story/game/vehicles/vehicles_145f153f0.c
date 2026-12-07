#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145f153f0.h"
#include "americas/src/sub_story/game/system/system_1420eb0c0.h"
#include "americas/src/sub_story/game/audio/audio_145e4ede0.h"

void sub_145f153f0(uint64_t a1, struct class_146606650 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_146606650;
        a2->f0x1c_64 = 0;
        a2->f0x24_32 = 0;
    }
    return;
}

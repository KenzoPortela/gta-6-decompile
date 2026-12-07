#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145eec7c0.h"
#include "americas/src/sub_story/game/system/system_14047cd90.h"
#include "americas/src/sub_story/game/audio/audio_142047cc0.h"

void sub_145eec7c0(uint64_t a1, struct class_1464f6ad0 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0001;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_1464f6ad0;
        a2->f0x10_64 = 0x100000000;
    }
    return;
}

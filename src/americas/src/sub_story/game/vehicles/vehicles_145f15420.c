#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145f15420.h"
#include "americas/src/sub_story/game/system/system_1420eb1c0.h"
#include "americas/src/sub_story/game/audio/audio_145e4ee20.h"

void sub_145f15420(uint64_t a1, struct class_1466065f0 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_1466065f0;
    }
    return;
}

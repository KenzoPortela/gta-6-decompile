#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145f15670.h"
#include "americas/src/sub_story/game/audio/audio_140879f90.h"
#include "americas/src/sub_story/game/system/system_1420eb660.h"

void sub_145f15670(uint64_t a1, struct class_146605e70 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_146605e70;
    }
    return;
}

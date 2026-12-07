#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145f15440.h"
#include "americas/src/sub_story/game/system/system_140b1e440.h"
#include "americas/src/sub_story/game/audio/audio_145e4ee60.h"

void sub_145f15440(uint64_t a1, struct class_146606590 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_146606590;
    }
    return;
}

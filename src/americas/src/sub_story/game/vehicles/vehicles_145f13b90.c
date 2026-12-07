#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145f13b90.h"
#include "americas/src/sub_story/game/audio/audio_1420e7ee0.h"
#include "americas/src/sub_story/game/task/ai_145e4da20.h"

void sub_145f13b90(uint64_t a1, struct class_14660ab50 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_14660ab50;
        a2->f0x14_32 = 0;
    }
    return;
}

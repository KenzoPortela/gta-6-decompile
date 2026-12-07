#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145f13d40.h"
#include "americas/src/sub_story/game/audio/audio_1444195b0.h"
#include "americas/src/sub_story/game/task/ai_145e4daa0.h"

void sub_145f13d40(uint64_t a1, struct class_14660a670 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_14660a670;
    }
    return;
}

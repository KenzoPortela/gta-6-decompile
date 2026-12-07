#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145f13c20.h"
#include "americas/src/sub_story/game/audio/audio_140d32160.h"
#include "americas/src/sub_story/game/audio/audio_1420e8020.h"

void sub_145f13c20(uint64_t a1, struct class_14660a970 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_14660a970;
        a2->f0x14_64 = 0;
        a2->f0x20_64 = 0;
        a2->f0x28_32 = 0;
    }
    return;
}

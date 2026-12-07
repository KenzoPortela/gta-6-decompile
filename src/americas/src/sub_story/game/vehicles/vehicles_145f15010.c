#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145f15010.h"
#include "americas/src/sub_story/game/renderer/renderer_140613230.h"
#include "americas/src/sub_story/game/audio/audio_1420ea9b0.h"

void sub_145f15010(uint64_t a1, struct class_146606e90 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_146606e90;
        a2->f0x10_32 = 0;
    }
    return;
}

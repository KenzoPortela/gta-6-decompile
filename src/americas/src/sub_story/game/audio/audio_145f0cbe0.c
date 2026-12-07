#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145f0cbe0.h"
#include "americas/src/sub_story/game/audio/audio_145597210.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a8e40.h"

void sub_145f0cbe0(uint64_t a1, struct class_146621a90 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_146621a90;
        *(uint128_u *)((void *)a2 + 24) = 0;
    }
    return;
}

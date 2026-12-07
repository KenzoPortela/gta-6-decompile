#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14371a400.h"
#include "americas/src/sub_story/game/audio/audio_1420476f0.h"

void sub_14371a400(uint64_t a1, struct class_1464f7790 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_1464f7790;
    }
    return;
}

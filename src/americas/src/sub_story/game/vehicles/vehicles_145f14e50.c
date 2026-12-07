#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145f14e50.h"
#include "americas/src/sub_story/game/renderer/renderer_140a75df0.h"
#include "americas/src/sub_story/game/audio/audio_145e4e940.h"

void sub_145f14e50(uint64_t a1, struct class_146607310 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_146607310;
    }
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145f0ae50.h"
#include "americas/src/sub_story/game/renderer/renderer_14204cb70.h"
#include "americas/src/sub_story/game/audio/audio_145e12880.h"

void sub_145f0ae50(uint64_t a1, struct class_1465eea80 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_1465eea80;
    }
    return;
}

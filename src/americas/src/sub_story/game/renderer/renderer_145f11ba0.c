#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145f11ba0.h"
#include "americas/src/sub_story/game/audio/audio_145597e80.h"
#include "americas/src/sub_story/game/stats/stats_145e4c330.h"

void sub_145f11ba0(uint64_t a1, struct class_14660fd10 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_14660fd10;
    }
    return;
}

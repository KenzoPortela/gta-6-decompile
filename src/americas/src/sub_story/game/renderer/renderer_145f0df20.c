#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145f0df20.h"
#include "americas/src/sub_story/game/audio/audio_1420deeb0.h"
#include "americas/src/sub_story/game/system/system_1443ed9b0.h"

void sub_145f0df20(uint64_t a1, struct class_14661d3b0 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_14661d3b0;
    }
    return;
}

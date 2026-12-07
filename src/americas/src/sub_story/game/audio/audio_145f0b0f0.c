#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145f0b0f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14373fb40.h"
#include "americas/src/sub_story/game/audio/audio_145e12a60.h"

void sub_145f0b0f0(uint64_t a1, struct class_1465edb20 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_1465edb20;
    }
    return;
}

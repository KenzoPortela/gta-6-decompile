#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145f0d120.h"
#include "americas/src/sub_story/game/streaming/streaming_1420dd3f0.h"
#include "americas/src/sub_story/game/animation/animation_145e47290.h"

void sub_145f0d120(uint64_t a1, struct class_146620530 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_146620530;
        a2->f0x1c_32 = 0;
    }
    return;
}

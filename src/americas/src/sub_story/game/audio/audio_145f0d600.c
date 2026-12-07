#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145f0d600.h"
#include "americas/src/sub_story/game/streaming/streaming_1420de3c0.h"
#include "americas/src/sub_story/game/animation/animation_145e476d0.h"

void sub_145f0d600(uint64_t a1, struct class_14661f570 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_14661f570;
        a2->f0x10_32 = 0;
    }
    return;
}

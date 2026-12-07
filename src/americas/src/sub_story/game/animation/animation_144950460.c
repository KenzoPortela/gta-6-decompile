#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144950460.h"
#include "americas/src/sub_story/game/streaming/streaming_1414897c0.h"
#include "americas/src/sub_story/game/audio/audio_1420c7ef0.h"

void sub_144950460(uint64_t a1, struct class_14669b6a0 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_14669b6a0;
        *(uint64_u *)((void *)a2 + 16) = 0x3f8000003f800000;
        *(uint64_u *)((void *)a2 + 24) = 0x3f8000003f800000;
        a2->f0x20_64 = 0x3f0000003f000000;
        *(ptr_u *)((void *)a2 + 48) = (void *)&g_14669b6a0;
        *(uint64_u *)((void *)a2 + 64) = 0x3f8000003f800000;
        *(uint64_u *)((void *)a2 + 72) = 0x3f8000003f800000;
        *(uint64_u *)((void *)a2 + 80) = 0x3f0000003f000000;
    }
    return;
}

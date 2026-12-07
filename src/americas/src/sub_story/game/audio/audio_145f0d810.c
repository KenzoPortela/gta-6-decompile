#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145f0d810.h"
#include "americas/src/sub_story/game/streaming/streaming_1420de4f0.h"
#include "americas/src/sub_story/game/system/system_145e478b0.h"

void sub_145f0d810(uint64_t a1, struct class_14661edf0 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_14661edf0;
    }
    return;
}

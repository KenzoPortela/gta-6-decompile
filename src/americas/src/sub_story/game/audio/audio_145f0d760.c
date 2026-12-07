#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145f0d760.h"
#include "americas/src/sub_story/game/task/ai_1402eaf40.h"
#include "americas/src/sub_story/game/system/system_145e477b0.h"

void sub_145f0d760(uint64_t a1, struct class_14661f0f0 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_14661f0f0;
    }
    return;
}

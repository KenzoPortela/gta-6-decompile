#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145f0ae00.h"
#include "americas/src/sub_story/game/renderer/renderer_143740cb0.h"
#include "americas/src/sub_story/game/task/ai_144399390.h"

void sub_145f0ae00(uint64_t a1, struct class_1465eec00 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_1465eec00;
        a2->f0x14_32 = 0;
    }
    return;
}

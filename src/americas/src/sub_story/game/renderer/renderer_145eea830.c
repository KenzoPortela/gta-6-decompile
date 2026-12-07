#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145eea830.h"
#include "americas/src/sub_story/game/system/system_1420442a0.h"
#include "americas/src/sub_story/game/audio/audio_14370f990.h"

void sub_145eea830(uint64_t a1, struct class_1464fd1f0 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_1464fd1f0;
        a2->f0x18_32 = 0;
    }
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145f0aef0.h"
#include "americas/src/sub_story/game/renderer/renderer_14204c800.h"
#include "americas/src/sub_story/game/audio/audio_145e12980.h"

void sub_145f0aef0(uint64_t a1, struct class_1465ee4e0 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_1465ee4e0;
        a2->f0x14_32 = 0;
    }
    return;
}

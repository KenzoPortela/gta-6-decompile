#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145f0da60.h"
#include "americas/src/sub_story/game/renderer/renderer_1420de8c0.h"
#include "americas/src/sub_story/game/audio/audio_1443eb760.h"

void sub_145f0da60(uint64_t a1, struct class_14661e610 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_14661e610;
    }
    return;
}

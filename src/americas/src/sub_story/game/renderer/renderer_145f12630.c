#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145f12630.h"
#include "americas/src/sub_story/game/streaming/streaming_14440eec0.h"

void sub_145f12630(uint64_t a1, struct class_14660e870 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_14660e870;
        a2->f0x10_32 = 0;
        a2->f0x24_32 = 0;
    }
    return;
}

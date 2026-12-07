#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145f0ed00.h"
#include "americas/src/sub_story/game/system/system_140b60cc0.h"
#include "americas/src/sub_story/game/streaming/streaming_1443f5250.h"

void sub_145f0ed00(uint64_t a1, struct class_14661a650 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_14661a650;
    }
    return;
}

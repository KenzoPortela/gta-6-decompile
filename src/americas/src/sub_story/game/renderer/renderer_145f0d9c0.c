#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145f0d9c0.h"
#include "americas/src/sub_story/game/audio/audio_1443eb330.h"
#include "americas/src/sub_story/game/system/system_145e47b30.h"

void sub_145f0d9c0(uint64_t a1, struct class_14661e7f0 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_14661e7f0;
        a2->f0x10_64 = 0x100000000;
        a2->f0x18_32 = 0;
    }
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145f0db50.h"
#include "americas/src/sub_story/game/animation/animation_1407cb960.h"
#include "americas/src/sub_story/game/system/system_145e47d00.h"

void sub_145f0db50(uint64_t a1, struct class_14661e250 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_14661e250;
    }
    return;
}

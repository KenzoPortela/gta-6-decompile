#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145f12210.h"
#include "americas/src/sub_story/game/animation/animation_14440d9f0.h"

void sub_145f12210(uint64_t a1, struct class_14660f410 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_14660f410;
    }
    return;
}

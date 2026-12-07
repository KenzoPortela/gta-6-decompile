#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145f12af0.h"
#include "americas/src/sub_story/game/frontend/frontend_141c9cd30.h"
#include "americas/src/sub_story/game/peds/peds_144411920.h"

void sub_145f12af0(uint64_t a1, struct class_14660dc70 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_14660dc70;
        a2->f0x10_32 = 0;
        a2->f0x18_32 = 0;
    }
    return;
}

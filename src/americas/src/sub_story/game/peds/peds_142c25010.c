#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142c25010.h"
#include "americas/src/sub_story/game/renderer/renderer_141fd0420.h"

void sub_142c25010(uint64_t a1, struct class_14634cd40 *a2)
{
    if (a2 != NULL) {
        a2->vt = (void *)&g_14634cd40;
        a2->f0x8_32 = 0;
        a2->f0x18_64 = 0;
        a2->f0x20_32 = 0;
        a2->f0x10_8 = 1;
    }
    return;
}

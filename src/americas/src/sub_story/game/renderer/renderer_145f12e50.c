#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145f12e50.h"
#include "americas/src/sub_story/game/peds/peds_1417138d0.h"
#include "americas/src/sub_story/game/task/ai_1420e6d20.h"

void sub_145f12e50(uint64_t a1, struct class_1465fcdb0 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_1465fcdb0;
        a2->f0x10_64 = 0;
    }
    return;
}

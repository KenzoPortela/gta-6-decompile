#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457da010.h"
#include "americas/src/sub_story/game/task/ai_140379840.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"

void sub_1457da010(struct class_1466a9750 *a1, uint32_t a2)
{
    if ((a2 & 0xfffffffb) != 0) {
        a1->f0xc4_8 = a1->f0xc4_8 & 0x7f;
        sub_14546c910(a1, a2); return;
    }
    a1->f0xc4_8 = a1->f0xc4_8 | 0x80;
    sub_14546c910(a1, a2); return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141d8bb60.h"
#include "americas/src/sub_story/game/renderer/renderer_145b93cb0.h"

void sub_141d8bb60(struct class_1465b5ba8 *a1)
{
    if (a1->f0x34_8 == 0) {
        a1->f0x34_8 = 1;
        a1->f0x30_32 = (uint32_t)sub_145b93cb0(0x13010001, &g_149a62390, 0, 3);
    }
    return;
}

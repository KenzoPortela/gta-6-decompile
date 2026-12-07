#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145f148d0.h"
#include "americas/src/sub_story/game/stats/stats_1407deb40.h"
#include "americas/src/sub_story/game/renderer/renderer_1420e92a0.h"

void sub_145f148d0(uint64_t a1, struct class_1466083f0 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_1466083f0;
        a2->f0x14_32 = 0;
    }
    return;
}

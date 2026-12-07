#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145f151e0.h"
#include "americas/src/sub_story/game/task/ai_1420eac30.h"
#include "americas/src/sub_story/game/system/system_144421190.h"

void sub_145f151e0(uint64_t a1, struct class_146606890 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_146606890;
        a2->f0x14_32 = 0;
    }
    return;
}

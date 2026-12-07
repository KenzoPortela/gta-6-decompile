#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145f0fca0.h"
#include "americas/src/sub_story/game/task/ai_1420e2380.h"
#include "americas/src/sub_story/game/frontend/frontend_145e4a040.h"

void sub_145f0fca0(uint64_t a1, struct class_146616d10 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_146616d10;
    }
    return;
}

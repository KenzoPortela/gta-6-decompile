#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145f0fc20.h"
#include "americas/src/sub_story/game/task/ai_1420e2070.h"
#include "americas/src/sub_story/game/frontend/frontend_145e49fc0.h"

void sub_145f0fc20(uint64_t a1, struct class_146616e90 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_146616e90;
    }
    return;
}

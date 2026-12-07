#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145f0fc00.h"
#include "americas/src/sub_story/game/task/ai_1420e1f60.h"
#include "americas/src/sub_story/game/system/system_1443fe780.h"

void sub_145f0fc00(uint64_t a1, struct class_146616ef0 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_146616ef0;
    }
    return;
}

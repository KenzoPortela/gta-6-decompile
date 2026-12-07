#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145f0ff00.h"
#include "americas/src/sub_story/game/task/ai_1443ffb10.h"

void sub_145f0ff00(uint64_t a1, struct class_146616350 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_146616350;
    }
    return;
}

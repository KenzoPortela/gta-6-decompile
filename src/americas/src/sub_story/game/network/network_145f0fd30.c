#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145f0fd30.h"
#include "americas/src/sub_story/game/system/system_141457b00.h"
#include "americas/src/sub_story/game/system/system_1443feed0.h"

void sub_145f0fd30(uint64_t a1, struct class_146616a70 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_146616a70;
    }
    return;
}

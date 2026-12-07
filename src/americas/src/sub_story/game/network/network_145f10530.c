#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145f10530.h"
#include "americas/src/sub_story/game/streaming/streaming_1403097b0.h"
#include "americas/src/sub_story/game/peds/peds_145e4ad10.h"

void sub_145f10530(uint64_t a1, struct class_146614b70 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_146614b70;
    }
    return;
}

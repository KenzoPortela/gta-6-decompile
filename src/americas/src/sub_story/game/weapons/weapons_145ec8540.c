#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145ec8540.h"
#include "americas/src/sub_story/game/streaming/streaming_1410f2470.h"
#include "americas/src/sub_story/game/task/ai_141fd2f10.h"

void sub_145ec8540(uint64_t a1, struct class_146359680 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_146359680;
        a2->f0x14_32 = 0;
    }
    return;
}

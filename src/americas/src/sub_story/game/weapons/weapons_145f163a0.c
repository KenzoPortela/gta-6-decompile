#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145f163a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1420ec7b0.h"

void sub_145f163a0(uint64_t a1, struct class_146603110 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0001;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_146603110;
        a2->f0x10_32 = 0;
    }
    return;
}

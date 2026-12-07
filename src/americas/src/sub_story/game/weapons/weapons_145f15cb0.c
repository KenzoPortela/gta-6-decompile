#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145f15cb0.h"
#include "americas/src/sub_story/game/task/ai_1420ebc60.h"
#include "americas/src/sub_story/game/renderer/renderer_145e4f4e0.h"

void sub_145f15cb0(uint64_t a1, struct class_146604a90 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_146604a90;
        a2->f0x18_32 = 0;
    }
    return;
}

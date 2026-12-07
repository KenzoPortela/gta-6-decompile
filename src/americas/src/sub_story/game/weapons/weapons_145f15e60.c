#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145f15e60.h"
#include "americas/src/sub_story/game/task/ai_1420ebe20.h"
#include "americas/src/sub_story/game/renderer/renderer_145e4f7c0.h"

void sub_145f15e60(uint64_t a1, struct class_146604430 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_146604430;
    }
    return;
}

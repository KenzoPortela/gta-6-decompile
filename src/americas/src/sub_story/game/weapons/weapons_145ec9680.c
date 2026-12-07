#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145ec9680.h"
#include "americas/src/sub_story/game/task/ai_140bdba30.h"
#include "americas/src/sub_story/game/renderer/renderer_145d09f90.h"

void sub_145ec9680(uint64_t a1, struct class_146356260 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_146356260;
        a2->f0x14_32 = 0;
    }
    return;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145f16cb0.h"
#include "americas/src/sub_story/game/control/control_1406fcc30.h"
#include "americas/src/sub_story/game/task/ai_14442b150.h"

void sub_145f16cb0(uint64_t a1, struct class_146601550 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_146601550;
    }
    return;
}

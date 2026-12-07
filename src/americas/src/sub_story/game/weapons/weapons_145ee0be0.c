#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145ee0be0.h"
#include "americas/src/sub_story/game/script/script_143646fb0.h"

void sub_145ee0be0(uint64_t a1, struct class_146483b70 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_146483b70;
        a2->f0x10_32 = 0;
    }
    return;
}

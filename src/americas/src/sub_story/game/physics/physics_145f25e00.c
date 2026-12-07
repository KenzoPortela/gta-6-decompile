#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145f25e00.h"
#include "americas/src/sub_story/game/weapons/weapons_14460a3b0.h"

void sub_145f25e00(uint64_t a1, struct class_14664dad0 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_14664dad0;
    }
    return;
}

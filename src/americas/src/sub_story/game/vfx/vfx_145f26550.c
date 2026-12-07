#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145f26550.h"
#include "americas/src/sub_story/game/physics/physics_14460cb10.h"

void sub_145f26550(uint64_t a1, struct class_14664c930 *a2)
{
    if (a2 != NULL) {
        a2->f0x8_32 = 0xffff0000;
        a2->f0xc_8 = 1;
        a2->vt = (void *)&g_14664c930;
    }
    return;
}

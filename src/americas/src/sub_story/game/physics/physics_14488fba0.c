#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14488fba0.h"

void sub_14488fba0(struct s_14488fba0_0 *a1, uint32_t a2)
{
    if (a2 != 0) {
        a1->f0x114_32 = a2;
        a1->f0x10c_32 = 0;
        a1->f0x6c_32 = (a1->f0x6c_32 & 0x7fbfffff) | 0x400000;
    }
    return;
}

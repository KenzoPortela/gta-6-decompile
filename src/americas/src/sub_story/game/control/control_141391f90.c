#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_141391f90.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"

void sub_141391f90(struct class_146408de0 *a1, struct class_146408de0 *a2)
{
    uint32_t v1;

    a1->f0x210_8 = a2->f0x210_8;
    a1->f0x2bc_32 = a2->f0x2bc_32;
    v1 = a2->f0x348_32;
    if (__builtin_expect(!!(v1 != a1->f0x348_32), 0)) {
        a1->f0x348_32 = v1;
    }
    a1->f0x2b0_64 = a2->f0x2b0_64;
    a1->f0x2b8_32 = a2->f0x2b8_32;
    return;
}

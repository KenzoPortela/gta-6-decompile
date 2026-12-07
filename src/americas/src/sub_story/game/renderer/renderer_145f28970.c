#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145f28970.h"
#include "americas/src/sub_story/game/peds/peds_140432f60.h"
#include "americas/src/sub_story/game/animation/animation_140439a60.h"
#include "americas/src/sub_story/game/physics/physics_1446522b0.h"

void sub_145f28970(struct class_146660100 *a1)
{
    if ((a1->f0x64a_8 & 1) != 0 || a1->f0x428_32 != 0) {
        sub_1446522b0(*(uint32_u *)(a1->f0x10_64 + 156));
        sub_140433170((void *)a1 + 1060); return;
    }
    return;
}

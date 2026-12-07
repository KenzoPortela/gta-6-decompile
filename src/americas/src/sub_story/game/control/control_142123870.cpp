#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_142123870.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/control/control_140a16ad0.h"
#include "americas/src/sub_story/game/control/control_140a16f90.h"

struct class_146685d60 *sub_142123870(uint64_t a1, void *a2)
{
    struct class_146685d60 *v1;

    v1 = ((struct class_146685d60 *)(*(ptr_u *)a2));
    ((struct class_146685d60 *)(v1))->ctor(a1);
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 384;
    ((struct class_146685d60 *)(v1))->sub_140a16b60(a2);
    return v1;
}

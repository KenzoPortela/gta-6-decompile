#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144817520.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/animation/animation_1403dfe10.h"
#include "americas/src/sub_story/game/control/control_140bda890.h"
#include "americas/src/sub_story/game/task/ai_145250f70.h"

void sub_144817520(struct s_145250f70_0 *a1, uint64_t a2, struct s_144817520_2 *a3)
{
    uint8_t local_40[40];

    ((struct class_14655f6c0 *)((struct class_14655f6c0 *)local_40))->ctor_2(((void *)(a2)), 0, 0, 1, 0);
    sub_145250f70(a1, ((struct class_14668b450 *)(local_40)), ((void *)(a3->f0x0_64)), a3->f0x8_32);
    ((struct class_14655f6c0 *)((struct class_14655f6c0 *)local_40))->dtor();
    return;
}

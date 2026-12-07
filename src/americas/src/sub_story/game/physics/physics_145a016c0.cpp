#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145a016c0.h"
#include "americas/src/sub_story/game/script/script_1416a8c90.h"
#include "americas/src/sub_story/game/physics/physics_1416b0ab0.h"
#include "americas/src/sub_story/game/network/network_1419bb5e0.h"

void sub_145a016c0(uint64_t a1, struct class_14638b1a0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14638b1a0 *)(a2))->ctor(); return;
}

struct class_14638b1a0 *class_14638b1a0::ctor()
{
    ((struct class_14638b0b0 *)((struct class_14638b0b0 *)this))->ctor();
    this->vt = ((struct class_14638b1a0_vtbl *)((void *)&g_14638b1a0));
    this->f0x28_16 = 0;
    return this;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145a85440.h"
#include "americas/src/sub_story/game/streaming/streaming_1410eb2f0.h"
#include "americas/src/sub_story/game/script/script_1416a8c90.h"
#include "americas/src/sub_story/game/network/network_1419bb5e0.h"

void sub_145a85440(uint64_t a1, struct class_14638b200 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14638b200 *)(a2))->ctor(); return;
}

struct class_14638b200 *class_14638b200::ctor()
{
    ((struct class_14638b0b0 *)((struct class_14638b0b0 *)((uint64_t)this + 8)))->ctor();
    ((struct class_14638b0b0 *)((struct class_14638b0b0 *)((uint64_t)this + 48)))->ctor();
    ((struct class_14638b0b0 *)((struct class_14638b0b0 *)((uint64_t)this + 88)))->ctor();
    this->vt = ((struct class_14638b200_vtbl *)((void *)&g_14638b200));
    this->f0x80_8 = 0;
    return this;
}

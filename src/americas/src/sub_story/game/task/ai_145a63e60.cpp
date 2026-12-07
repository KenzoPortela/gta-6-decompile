#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145a63e60.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/task/ai_1448c8360.h"

void sub_145a63e60(uint64_t a1, struct class_1466905f0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1466905f0 *)(a2))->ctor(); return;
}

struct class_1466905f0 *class_1466905f0::ctor()
{
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->ctor();
    this->vt = ((struct class_1466905f0_vtbl *)((void *)&g_1466905f0));
    (*(uint64_u *)((char *)(this) + 0x38)) = 0;
    this->f0x40_64 = 0x600000006;
    return this;
}

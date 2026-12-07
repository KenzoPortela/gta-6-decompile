#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145973b20.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"

void sub_145973b20(uint64_t a1, struct class_1465c9ae0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465c9ae0 *)(a2))->ctor(); return;
}

struct class_1465c9ae0 *class_1465c9ae0::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1465c9ae0_vtbl *)((void *)&g_1465c9ae0));
    this->f0x10_8 = 0;
    return this;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145973910.h"
#include "americas/src/sub_story/game/renderer/renderer_1442e4280.h"

void sub_145973910(uint64_t a1, struct class_1465cc510 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465cc510 *)(a2))->ctor(); return;
}

struct class_1465cc510 *class_1465cc510::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1465cc510_vtbl *)((void *)&g_1465cc510));
    this->f0x10_8 = 0;
    return this;
}

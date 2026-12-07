#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145973dc0.h"
#include "americas/src/sub_story/game/control/control_1443ed090.h"

void sub_145973dc0(uint64_t a1, struct class_1465ff000 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465ff000 *)(a2))->ctor(); return;
}

struct class_1465ff000 *class_1465ff000::ctor()
{
    this->f0x8_32 = 0xffff0000;
    this->f0xc_8 = 1;
    this->vt = ((struct class_1465ff000_vtbl *)((void *)&g_1465ff000));
    return this;
}

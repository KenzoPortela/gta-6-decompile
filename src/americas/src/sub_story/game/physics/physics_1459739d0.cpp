#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1459739d0.h"
#include "americas/src/sub_story/game/frontend/frontend_1442f8460.h"

void sub_1459739d0(uint64_t a1, struct class_1465ca1c0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465ca1c0 *)(a2))->ctor(); return;
}

struct class_1465ca1c0 *class_1465ca1c0::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1465ca1c0_vtbl *)((void *)&g_1465ca1c0));
    this->f0x10_8 = 1;
    return this;
}

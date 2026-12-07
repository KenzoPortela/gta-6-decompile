#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145973a00.h"
#include "americas/src/sub_story/game/frontend/frontend_1442f8490.h"

void sub_145973a00(uint64_t a1, struct class_1465ca180 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465ca180 *)(a2))->ctor(); return;
}

struct class_1465ca180 *class_1465ca180::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1465ca180_vtbl *)((void *)&g_1465ca180));
    this->f0x10_8 = 1;
    return this;
}

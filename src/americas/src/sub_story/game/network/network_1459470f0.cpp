#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1459470f0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"

void sub_1459470f0(uint64_t a1, struct class_1465c9790 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465c9790 *)(a2))->ctor(); return;
}

struct class_1465c9790 *class_1465c9790::ctor()
{
    this->f0x8_32 = 0;
    this->vt = ((struct class_1465c9790_vtbl *)((void *)&g_1465c9790));
    this->f0x10_32 = 0;
    return this;
}

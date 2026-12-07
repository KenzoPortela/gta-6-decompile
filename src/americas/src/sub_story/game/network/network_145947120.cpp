#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145947120.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"

void sub_145947120(uint64_t a1, struct class_1465c6230 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1465c6230 *)(a2))->ctor(); return;
}

struct class_1465c6230 *class_1465c6230::ctor()
{
    this->vt = ((struct class_1465c6230_vtbl *)((void *)&g_1465c6230));
    this->f0x8_64 = 1;
    return this;
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14579d0c0.h"
#include "americas/src/sub_story/game/physics/physics_140653b50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465ff260 *class_1465ff260::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

void class_1465ff260::dtor()
{
    void *v1;

    this->vt = ((struct class_1465ff260_vtbl *)((void *)&g_1465ff260));
    v1 = (void *)this->f0x18_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, 1); return;
    }
    return;
}

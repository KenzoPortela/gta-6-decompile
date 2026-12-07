#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_141a417b0.h"
#include "americas/src/sub_story/game/physics/physics_1418838c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465ce7b8 *class_1465ce7b8::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}

void class_1465ce7b8::dtor()
{
    void *v1;

    this->vt = ((struct class_1465ce7b8_vtbl *)((void *)&g_1465ce7b8));
    v1 = (void *)this->f0x28_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 0)(v1, 1); return;
}

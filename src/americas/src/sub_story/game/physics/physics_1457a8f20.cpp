#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1457a8f20.h"
#include "americas/src/sub_story/game/physics/physics_140c01920.h"
#include "americas/src/sub_story/game/physics/physics_140f0ba40.h"

void class_1465fccf0::dtor()
{
    void *v1, *v2;

    this->vt = ((struct class_1465fccf0_vtbl *)((void *)&g_1465fccf0));
    v1 = (void *)this->f0x18_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, 1);
    }
    this->f0x18_64 = 0;
    v2 = (void *)this->f0x10_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    this->f0x10_64 = 0;
    return;
}

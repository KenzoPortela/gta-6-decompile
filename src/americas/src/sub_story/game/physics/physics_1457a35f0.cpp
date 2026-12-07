#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1457a35f0.h"
#include "americas/src/sub_story/game/camera/camera_14089ba40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void class_1466459d0::dtor()
{
    void *v1;
    uint64_t v2;

    this->vt = ((struct class_1466459d0_vtbl *)((void *)&g_1466459d0));
    v1 = (void *)this->f0x28_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, 1);
    }
    if (__builtin_expect(!!(this->f0x42_16 != 0), 0)) {
        v2 = this->f0x38_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}

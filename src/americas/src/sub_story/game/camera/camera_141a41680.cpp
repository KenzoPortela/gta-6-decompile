#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_141a41680.h"
#include "americas/src/sub_story/game/peds/peds_1416fb3b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465ce838 *class_1465ce838::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

void class_1465ce838::dtor()
{
    void *v1;

    this->vt = ((struct class_1465ce838_vtbl *)((void *)&g_1465ce838));
    v1 = (void *)this->f0x18_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 0)(v1, 1); return;
}

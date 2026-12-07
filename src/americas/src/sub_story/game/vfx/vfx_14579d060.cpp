#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14579d060.h"
#include "americas/src/sub_story/game/frontend/frontend_140c89510.h"
#include "americas/src/sub_story/game/animation/animation_1418d6e10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465ff330 *class_1465ff330::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}

void class_1465ff330::dtor()
{
    void *v1;

    this->vt = ((struct class_1465ff330_vtbl *)((void *)&g_1465ff330));
    v1 = (void *)this->f0x20_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, 1); return;
    }
    return;
}

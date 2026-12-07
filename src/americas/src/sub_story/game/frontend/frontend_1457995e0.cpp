#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1457995e0.h"
#include "americas/src/sub_story/game/scene/scene_14277c560.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1462ea3d0 *class_1462ea3d0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 24);
    }
    return this;
}

void class_1462ea3d0::dtor()
{
    void *v1;

    this->vt = ((struct class_1462ea3d0_vtbl *)((void *)&g_1462ea3d0));
    v1 = (void *)this->f0x10_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 0)(v1, 1); return;
    }
    return;
}

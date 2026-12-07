#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1458708c0.h"
#include "americas/src/sub_story/game/camera/camera_141b6f320.h"
#include "americas/src/sub_story/game/network/network_143dc8010.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465470a0 *class_1465470a0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}

struct class_1465470f0 *class_1465470f0::deleting_dtor(uint32_t a2)
{
    ((struct class_146547000 *)((struct class_146547000 *)this))->dtor();
    if (__builtin_expect(!!(a2 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}

void class_146547000::dtor()
{
    this->vt = ((struct class_146547000_vtbl *)((void *)&g_146547000));
    return;
}

void class_1465470a0::dtor()
{
    void *v1;

    this->vt = ((struct class_1465470a0_vtbl *)((void *)&g_1465470a0));
    v1 = (void *)this->f0x28_64;
    if (v1 != NULL) {
        sub_141b6f5d0(v1, this->f0x30_32);
        this->f0x28_64 = 0;
        this->f0x30_32 = 0;
    }
    this->vt = ((struct class_1465470a0_vtbl *)((void *)&g_146547000));
    return;
}

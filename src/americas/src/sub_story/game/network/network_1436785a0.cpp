#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1436785a0.h"
#include "americas/src/sub_story/game/system/system_1402e51b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143654ba0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146486df0 *sub_1436785a0(void)
{
    struct class_146486df0 *v1;

    v1 = (struct class_146486df0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(72, 8);
    if (v1 != NULL) {
        ((struct class_146484c40 *)((struct class_146484c40 *)v1))->ctor();
        v1->vt = ((struct class_146486df0_vtbl *)((void *)&g_146486df0));
        v1->f0x40_64 = 0;
    }
    return v1;
}

void sub_1436785e0(uint64_t a1, struct class_146486df0 *a2)
{
    if (a2 != NULL) {
        ((struct class_146484c40 *)((struct class_146484c40 *)a2))->ctor();
        a2->vt = ((struct class_146486df0_vtbl *)((void *)&g_146486df0));
        a2->f0x40_64 = 0;
    }
    return;
}

struct class_146486df0 *class_146486df0::deleting_dtor(uint32_t a2)
{
    void *v1;

    this->vt = ((struct class_146486df0_vtbl *)((void *)&g_146486df0));
    v1 = (void *)this->f0x40_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    ((struct class_146484c40 *)((struct class_146484c40 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 72);
    }
    return this;
}

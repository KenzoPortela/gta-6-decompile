#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1448cdad0.h"
#include "americas/src/sub_story/game/network/network_1419181c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1448cd920.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a7f40.h"
#include "americas/src/sub_story/game/camera/camera_145a06f90.h"

struct class_1466939f8 *sub_1448cdad0(void)
{
    struct class_1466939f8 *v1;

    v1 = (struct class_1466939f8 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        ((struct class_14668eec8 *)((struct class_14668eec8 *)v1))->ctor();
        v1->vt = ((struct class_1466939f8_vtbl *)((void *)&g_1466939f8));
        v1->f0x30_64 = (uint64_t)&g_146720420;
        v1->f0x38_32 = 0;
    }
    return v1;
}

void sub_1448cdb20(uint64_t a1, struct class_1466939f8 *a2)
{
    if (a2 != NULL) {
        ((struct class_14668eec8 *)((struct class_14668eec8 *)a2))->ctor();
        a2->vt = ((struct class_1466939f8_vtbl *)((void *)&g_1466939f8));
        a2->f0x30_64 = (uint64_t)&g_146720420;
        a2->f0x38_32 = 0;
    }
    return;
}

struct class_1466939f8 *class_1466939f8::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1466939f8_vtbl *)((void *)&g_1466939f8));
    ((struct class_14668eec8 *)((struct class_14668eec8 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

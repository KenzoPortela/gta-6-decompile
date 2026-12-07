#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_142a256f0.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"
#include "americas/src/sub_story/game/vfx/vfx_141502b90.h"
#include "americas/src/sub_story/game/network/network_141b6d2c0.h"
#include "americas/src/sub_story/game/control/control_1423379f0.h"
#include "americas/src/sub_story/game/control/control_142a24180.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"

struct class_1461a9ca0 *class_1461aa940::ctor_3(uint32_t a2)
{
    struct class_1461a9ca0 *v1;
    void *v2, *v3, *v4, *v5, *v6, *v7;

    v1 = ((struct class_1461a9ca0 *)(((char *)((void *)this)) - 32));
    v1->vt = ((struct class_1461a9ca0_vtbl *)((void *)&g_1463174e0));
    v2 = ((char *)((void *)this)) - 24;
    *(ptr_u *)v2 = (void *)&g_14619e6c8;
    v3 = ((char *)((void *)this)) - 16;
    *(ptr_u *)v3 = (void *)&g_1461aa920;
    v4 = ((char *)((void *)this)) - 8;
    *(ptr_u *)v4 = (void *)&g_1461aa930;
    this->vt = ((struct class_1461aa940_vtbl *)((void *)&g_1461aa940));
    this->f0x8_64 = (uint64_t)&g_1461aa950;
    sub_144fb0750(((void *)(this->f0x60_64)));
    v1->vt = ((struct class_1461a9ca0_vtbl *)((void *)&g_1463175c0));
    *(ptr_u *)v2 = (void *)&g_14619e6c8;
    *(ptr_u *)v3 = (void *)&g_1461aa920;
    *(ptr_u *)v4 = (void *)&g_1461aa930;
    this->vt = ((struct class_1461aa940_vtbl *)((void *)&g_1461aa940));
    this->f0x8_64 = (uint64_t)&g_1461aa950;
    v5 = (void *)this->f0x48_64;
    if (v5 != NULL) {
        VCALL(v5, 4)(v5, 1);
    }
    v6 = (void *)this->f0x50_64;
    if (v6 != NULL) {
        VCALL(v6, 4)(v6, 1);
    }
    v7 = (void *)this->f0x40_64;
    if (v7 != NULL) {
        VCALL(v7, 4)(v7, 1);
    }
    ((struct class_1461a9ca0 *)(v1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 176);
    }
    return v1;
}

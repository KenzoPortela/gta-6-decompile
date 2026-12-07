#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14232c4d0.h"
#include "americas/src/sub_story/game/system/system_140f2c110.h"
#include "americas/src/sub_story/game/system/system_140f2c1d0.h"
#include "americas/src/sub_story/game/vfx/vfx_141502b90.h"
#include "americas/src/sub_story/game/scene/scene_1423228d0.h"
#include "americas/src/sub_story/game/control/control_142329670.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"

struct class_1461bed90 *class_1461bed90::deleting_dtor(uint32_t a2)
{
    void *v1, *v2, *v3;

    this->vt = ((struct class_1461bed90_vtbl *)((void *)&g_1461bba20));
    this->f0x8_64 = (uint64_t)&g_14619e6c8;
    this->f0x10_64 = (uint64_t)&g_1461aa920;
    this->f0x18_64 = (uint64_t)&g_1461aa930;
    this->f0x20_64 = (uint64_t)&g_1461aa940;
    this->f0x28_64 = (uint64_t)&g_1461aa950;
    sub_144fb0750(((void *)(this->f0x80_64)));
    this->vt = ((struct class_1461bed90_vtbl *)((void *)&g_1461bbb00));
    this->f0x8_64 = (uint64_t)&g_14619e6c8;
    this->f0x10_64 = (uint64_t)&g_1461aa920;
    this->f0x18_64 = (uint64_t)&g_1461aa930;
    this->f0x20_64 = (uint64_t)&g_1461aa940;
    this->f0x28_64 = (uint64_t)&g_1461aa950;
    v1 = (void *)this->f0x68_64;
    if (v1 != NULL) {
        VCALL(v1, 4)(v1, 1);
    }
    v2 = (void *)this->f0x70_64;
    if (v2 != NULL) {
        VCALL(v2, 4)(v2, 1);
    }
    v3 = (void *)this->f0x60_64;
    if (v3 != NULL) {
        VCALL(v3, 4)(v3, 1);
    }
    ((struct class_1461b9c20 *)((struct class_1461b9c20 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 176);
    }
    return this;
}

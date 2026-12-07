#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_142a24180.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"
#include "americas/src/sub_story/game/vfx/vfx_141502b90.h"
#include "americas/src/sub_story/game/network/network_141b6d2c0.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"

uint64_t sub_142a24180(uint64_t a1, struct s_142a24180_1 *a2)
{
    void *v1, *v2, *v3;

    a2->f0x0_64 = (uint64_t)&g_1463174e0;
    a2->f0x8_64 = (uint64_t)&g_14619e6c8;
    a2->f0x10_64 = (uint64_t)&g_1461aa920;
    a2->f0x18_64 = (uint64_t)&g_1461aa930;
    a2->f0x20_64 = (uint64_t)&g_1461aa940;
    a2->f0x28_64 = (uint64_t)&g_1461aa950;
    sub_144fb0750(((void *)(a2->f0x80_64)));
    a2->f0x0_64 = (uint64_t)&g_1463175c0;
    a2->f0x8_64 = (uint64_t)&g_14619e6c8;
    a2->f0x10_64 = (uint64_t)&g_1461aa920;
    a2->f0x18_64 = (uint64_t)&g_1461aa930;
    a2->f0x20_64 = (uint64_t)&g_1461aa940;
    a2->f0x28_64 = (uint64_t)&g_1461aa950;
    v1 = (void *)a2->f0x68_64;
    if (v1 != NULL) {
        VCALL(v1, 4)(v1, 1);
    }
    v2 = (void *)a2->f0x70_64;
    if (v2 != NULL) {
        VCALL(v2, 4)(v2, 1);
    }
    v3 = (void *)a2->f0x60_64;
    if (v3 != NULL) {
        VCALL(v3, 4)(v3, 1);
    }
    return ((struct class_1461a9ca0 *)((struct class_1461a9ca0 *)a2))->dtor();
}

#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_142346bc0.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"
#include "americas/src/sub_story/game/scene/scene_1411cf130.h"
#include "americas/src/sub_story/game/frontend/frontend_141b234a0.h"
#include "americas/src/sub_story/game/network/network_141b6d2c0.h"
#include "americas/src/sub_story/game/control/control_142344dc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"

uint64_t sub_142346bc0(uint64_t a1, struct class_1461bb560 *a2)
{
    return ((struct class_1461bb560 *)(a2))->dtor();
}

uint64_t class_1461bb560::dtor()
{
    void *v1, *v2, *v3, *v4;

    v1 = (void *)this->f0x58_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)this->f0x60_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    v3 = (void *)this->f0x68_64;
    if (v3 != NULL) {
        VCALL(v3, 0)(v3, 1);
    }
    v4 = (void *)this->f0x70_64;
    if (v4 != NULL) {
        VCALL(v4, 0)(v4, 1);
    }
    this->vt = ((struct class_1461bb560_vtbl *)((void *)&g_1461bb560));
    this->f0x8_64 = (uint64_t)&g_1461bb5f8;
    this->f0x10_64 = (uint64_t)&g_1461bb608;
    this->f0x18_64 = (uint64_t)&g_1461bb618;
    this->f0x20_64 = (uint64_t)&g_1461bb628;
    this->f0x28_64 = (uint64_t)&g_1461bb638;
    this->f0x40_64 = (uint64_t)&g_146317150;
    sub_144fb0750(((void *)(this->f0x50_64)));
    return ((struct class_1461a9ca0 *)((struct class_1461a9ca0 *)this))->dtor();
}

uint64_t sub_142346c90(void *a1, uint32_t a2)
{
    return ((uint64_t)(((struct class_1461bd660 *)((struct class_1461bd660 *)((uint64_t)a1 - 40)))->deleting_dtor(a2)));
}

struct class_1461bd660 *class_1461bd660::deleting_dtor(uint32_t a2)
{
    ((struct class_1461bb560 *)((struct class_1461bb560 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 128);
    }
    return this;
}

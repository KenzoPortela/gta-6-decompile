#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14233a830.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"
#include "americas/src/sub_story/game/network/network_141b6d2c0.h"
#include "americas/src/sub_story/game/control/control_14233a810.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461b7800 *class_1461b7800::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 88);
    }
    return this;
}

void class_1461b7800::dtor()
{
    void *v1;

    this->vt = ((struct class_1461b7800_vtbl *)((void *)&g_1461b7800));
    this->f0x8_64 = (uint64_t)&g_1461b7898;
    this->f0x10_64 = (uint64_t)&g_1461b78a8;
    this->f0x18_64 = (uint64_t)&g_1461b78b8;
    this->f0x20_64 = (uint64_t)&g_1461b78c8;
    this->f0x28_64 = (uint64_t)&g_1461b78d8;
    v1 = (void *)this->f0x48_64;
    if (v1 != NULL) {
        VCALL(v1, 4)(v1, 1);
    }
    ((struct class_1461a9ca0 *)((struct class_1461a9ca0 *)this))->dtor(); return;
}

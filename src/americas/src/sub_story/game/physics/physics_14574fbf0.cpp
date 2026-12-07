#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14574fbf0.h"
#include "americas/src/sub_story/game/physics/physics_141052e30.h"
#include "americas/src/sub_story/game/physics/physics_1447dfcb0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14667ca90 *class_14667ca90::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14667ca90_vtbl *)((void *)&g_14667ca90));
    this->f0x3c_32 = 0;
    v1 = this->f0x40_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x38_32 = 0;
    this->f0x40_64 = 0;
    ((struct class_14667cb10 *)((struct class_14667cb10 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}

void class_14667cb10::dtor()
{
    uint64_t v1, v2;

    this->vt = ((struct class_14667cb10_vtbl *)((void *)&g_14667cb10));
    this->f0x2c_32 = 0;
    v1 = this->f0x30_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x28_32 = 0;
    this->f0x30_64 = 0;
    if (__builtin_expect(!!(this->f0x1a_16 != 0), 0)) {
        v2 = this->f0x10_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}

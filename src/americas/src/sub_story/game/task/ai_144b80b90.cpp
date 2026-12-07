#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144b80b90.h"
#include "americas/src/sub_story/game/physics/physics_1413bd160.h"
#include "americas/src/sub_story/game/physics/physics_1413bd1d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1466e1458 *class_1466e1458::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}

void class_1466e1458::dtor()
{
    uint64_t v1;

    this->vt = ((struct class_1466e1458_vtbl *)((void *)&g_1466e1458));
    v1 = this->f0x18_64;
    if (v1 == 0) {
        return;
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 16); return;
}

struct class_1466e15f8 *class_1466e15f8::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_1466e15f8_vtbl *)((void *)&g_1466e15f8));
    if (this->f0x72_16 != 0) {
        v1 = this->f0x68_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    ((struct class_1466e1458 *)((struct class_1466e1458 *)((uint64_t)this + 16)))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 128);
    }
    return this;
}

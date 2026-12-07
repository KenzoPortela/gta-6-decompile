#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1457999f0.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#include "americas/src/sub_story/game/physics/physics_1416aca60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146690fe0 *class_146690fe0::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 128);
    }
    return this;
}

void class_146690fe0::dtor()
{
    uint64_t v1;

    this->vt = ((struct class_146690fe0_vtbl *)((void *)&g_146690fe0));
    v1 = this->f0x68_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 24);
    }
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->dtor(); return;
}
